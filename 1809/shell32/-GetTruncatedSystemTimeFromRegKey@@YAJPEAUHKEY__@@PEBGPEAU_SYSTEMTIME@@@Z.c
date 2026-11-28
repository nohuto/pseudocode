/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180033494
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 *     SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x18011BD90 (SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY a1, const unsigned __int16 *a2, struct _SYSTEMTIME *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  unsigned int lpcSubKeys; // [rsp+20h] [rbp-68h]
  HKEY hKey; // [rsp+60h] [rbp-28h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hKey = 0LL;
  v4 = RegOpenKeyExW(a1, L"UserChoice", 0, 0x20019u, &hKey);
  if ( v4 )
  {
    v7 = 49LL;
  }
  else
  {
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v4 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, a3);
      *(_DWORD *)&a3->wSecond = 0;
      v5 = 0;
      goto LABEL_4;
    }
    v7 = 52LL;
  }
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v7,
         (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
         (const char *)v4,
         lpcSubKeys);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
