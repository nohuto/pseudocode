/*
 * XREFs of sub_180505C60 @ 0x180505C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

LSTATUS __fastcall sub_180505C60(__int64 a1, unsigned int a2)
{
  LSTATUS result; // eax
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(a1, &stru_180622F40, a2);
  Data = a2 != 0;
  result = RegSetKeyValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"ApplicationSearchHistory",
             4u,
             &Data,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
