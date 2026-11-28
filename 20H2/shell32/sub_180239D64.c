/*
 * XREFs of sub_180239D64 @ 0x180239D64
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_180239D64(__int64 a1, _DWORD *a2)
{
  LSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = 0;
  result = sub_180068D9C(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WindowsBackup\\Status",
             L"LastResultHr",
             &v4);
  if ( result >= 0 )
    *a2 = 1;
  return result;
}
