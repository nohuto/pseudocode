/*
 * XREFs of sub_180300ECC @ 0x180300ECC
 * Callers:
 *     sub_1803173E0 @ 0x1803173E0 (sub_1803173E0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180300ECC(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  sub_180111ECC(*(LPVOID *)(a1 + 8));
  v4 = sub_1801119B0(0x10uLL);
  if ( v4 )
  {
    *v4 = off_1805BAA40;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
