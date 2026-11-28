/*
 * XREFs of ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x1800CBAB4
 * Callers:
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1800CB9C4 (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CheckAndOpenRestrictionKey(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  LSTATUS v5; // eax
  unsigned int v6; // edi
  HKEY v7; // r15
  HKEY v8; // r14
  HKEY v9; // rcx
  DWORD LastError; // ebx
  HKEY v12; // rax
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  HKEY hKey; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a4 = 0LL;
  hKey = 0LL;
  phkResult = 0LL;
  v14 = 1;
  v5 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &phkResult);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v14 )
  {
    v7 = phkResult;
    v8 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
    }
    hKey = v7;
  }
  if ( v6 == -2147024894 )
    goto LABEL_8;
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)v6);
LABEL_8:
    v9 = hKey;
    goto LABEL_9;
  }
  v12 = hKey;
  v9 = 0LL;
  hKey = 0LL;
  v6 = 0;
  *a4 = v12;
LABEL_9:
  if ( v9 )
    RegCloseKey(v9);
  return v6;
}
