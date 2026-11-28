/*
 * XREFs of sub_1800A4628 @ 0x1800A4628
 * Callers:
 *     sub_1800A454C @ 0x1800A454C (sub_1800A454C.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

__int64 __fastcall sub_1800A4628(__int64 a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // rax

  v2 = sub_180069C30(16, 5);
  v3 = 0;
  *(_QWORD *)(a1 + 16) = v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_180069C30(16, 5);
  *(_QWORD *)(a1 + 24) = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v3;
}
