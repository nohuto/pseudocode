/*
 * XREFs of sub_1801D1DF0 @ 0x1801D1DF0
 * Callers:
 *     sub_1801C8920 @ 0x1801C8920 (sub_1801C8920.c)
 *     sub_1801CA940 @ 0x1801CA940 (sub_1801CA940.c)
 *     sub_1801D450C @ 0x1801D450C (sub_1801D450C.c)
 *     sub_1801D45D8 @ 0x1801D45D8 (sub_1801D45D8.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D1DF0(_WORD *pvData)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  *pvData = 0;
  v2 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0LL,
           pvData,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  return v2;
}
