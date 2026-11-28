/*
 * XREFs of sub_1801D6FDC @ 0x1801D6FDC
 * Callers:
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801D6FDC(__int64 a1, int a2)
{
  LSTATUS result; // eax
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  pvData = a2;
  result = SHSetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"Auto Eject",
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
