/*
 * XREFs of sub_1801C9458 @ 0x1801C9458
 * Callers:
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 * Callees:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 *     sub_1801DA190 @ 0x1801DA190 (sub_1801DA190.c)
 */

LSTATUS __fastcall sub_1801C9458(unsigned int a1, const BYTE *a2, int a3)
{
  LSTATUS result; // eax
  __int64 v6; // rax
  HKEY v7; // rdi
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  _WORD v9[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801DA190(*((_QWORD *)off_1806D3008 + 2), (_DWORD)a2, a3, a1, (__int64)a2);
  result = sub_1800FCBF0(a1, v9);
  if ( result >= 0 )
  {
    result = sub_1801D1A0C(v9, hKey, 1LL);
    if ( result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a2[2 * v6] );
      v7 = hKey[0];
      RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, a2, 2 * v6 + 2);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9EF4(
          *((_QWORD *)off_1806D3008 + 2),
          63,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"Disc Label",
          (__int64)a2);
      LODWORD(hKey[0]) = 1;
      RegSetValueExW(v7, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(
          *((_QWORD *)off_1806D3008 + 2),
          64,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"Mastered",
          (char)hKey[0]);
      return RegCloseKey(v7);
    }
  }
  return result;
}
