/*
 * XREFs of sub_1801D0118 @ 0x1801D0118
 * Callers:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801D01CC @ 0x1801D01CC (sub_1801D01CC.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 *     sub_1801D87C8 @ 0x1801D87C8 (sub_1801D87C8.c)
 *     SHELL32_CDBurn_OnEject @ 0x1802A9A10 (SHELL32_CDBurn_OnEject.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1AE4 @ 0x1801D1AE4 (sub_1801D1AE4.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 */

__int64 __fastcall sub_1801D0118(__int64 a1)
{
  signed int v2; // ebx
  LSTATUS v3; // eax
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = sub_1801D1AE4(a1, pszSubKey);
  if ( v2 >= 0 )
  {
    v3 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 45LL, &unk_180625B38, a1);
  return (unsigned int)v2;
}
