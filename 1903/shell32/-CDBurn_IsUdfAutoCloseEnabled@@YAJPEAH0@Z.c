/*
 * XREFs of ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x1801A9F48
 * Callers:
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801B3E24 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18030D698 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_IsUdfAutoCloseEnabled(unsigned int *a1, int *a2)
{
  char v4; // cl
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0LL,
         &v6,
         &v7) )
  {
    return 2147500037LL;
  }
  v4 = v6;
  if ( a1 )
    *a1 = (v6 >> 1) & 1;
  if ( a2 )
    *a2 = v4 & 1;
  return 0LL;
}
