/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800AC234
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
    v7 = 48LL;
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
    v7 = 51LL;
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
