/*
 * XREFs of sub_1801C95FC @ 0x1801C95FC
 * Callers:
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DA244 @ 0x1801DA244 (sub_1801DA244.c)
 */

LSTATUS __fastcall sub_1801C95FC(int a1, __int64 a2, __int64 a3)
{
  const char *v4; // r9
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    v4 = "Mastered";
    if ( !a1 )
      v4 = "LiveFS";
    sub_1801DA244(*((_QWORD *)off_1806D3008 + 2), 61LL, a3, v4);
  }
  pvData = a1;
  return SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DefaultToMastered",
           4u,
           &pvData,
           4u);
}
