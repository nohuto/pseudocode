/*
 * XREFs of sub_1803663A8 @ 0x1803663A8
 * Callers:
 *     sub_18035F8C0 @ 0x18035F8C0 (sub_18035F8C0.c)
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_1803663A8(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // ebx

  v2 = *(_QWORD **)(a1 + 96);
  if ( !v2 )
  {
    v2 = sub_1800A86B0(2);
    *(_QWORD *)(a1 + 96) = v2;
  }
  v5 = -2147024882;
  if ( v2 && (unsigned int)sub_18009ED20((__int64)v2, 0x7FFFFFFF, a2) != -1 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 2) != 0 )
      *(_DWORD *)(a1 + 152) = 1;
    return 0;
  }
  return v5;
}
