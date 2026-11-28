/*
 * XREFs of sub_1801C816C @ 0x1801C816C
 * Callers:
 *     sub_1801D0F60 @ 0x1801D0F60 (sub_1801D0F60.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall sub_1801C816C(HKEY *lpMem)
{
  HKEY v2; // rcx
  OLECHAR *v3; // rcx

  v2 = *lpMem;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (OLECHAR *)lpMem[1];
  if ( v3 )
    SysFreeString(v3);
  sub_180111ECC(lpMem);
  return lpMem;
}
