/*
 * XREFs of sub_18003B0F0 @ 0x18003B0F0
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18003B0F0(HKEY hKey, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HKEY hKeya; // [rsp+60h] [rbp-38h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  hKeya = 0LL;
  v4 = RegOpenKeyExW(hKey, L"UserChoice", 0, 0x20019u, &hKeya);
  if ( v4 )
  {
    v7 = 45LL;
  }
  else
  {
    v4 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v4 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, (LPSYSTEMTIME)a3);
      *(_DWORD *)(a3 + 12) = 0;
      v5 = 0;
      goto LABEL_4;
    }
    v7 = 48LL;
  }
  v5 = sub_1801EF970(retaddr, v7, "onecore\\internal\\shell\\inc\\UserChoiceCore.h", v4);
LABEL_4:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v5;
}
