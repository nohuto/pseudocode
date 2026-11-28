/*
 * XREFs of sub_1804A2B44 @ 0x1804A2B44
 * Callers:
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804A2B44(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  LPVOID v10; // rax
  __int64 v11; // rdi

  *a1 = 0LL;
  v10 = sub_1801119B0(0x88uLL);
  if ( v10 )
  {
    v11 = sub_1804A2C68(v10, *a2, *a3, *a4, *a5, *a6, 1, v10, v10, v10);
    if ( *a1 )
      sub_1800BBBD0(*a1);
    *a1 = v11;
  }
  return a1;
}
