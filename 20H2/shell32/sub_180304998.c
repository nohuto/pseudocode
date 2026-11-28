/*
 * XREFs of sub_180304998 @ 0x180304998
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 *     sub_18030CAD8 @ 0x18030CAD8 (sub_18030CAD8.c)
 *     sub_180317CA4 @ 0x180317CA4 (sub_180317CA4.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 * Callees:
 *     sub_18031119C @ 0x18031119C (sub_18031119C.c)
 */

__int64 __fastcall sub_180304998(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  int v11; // edx

  v11 = sub_18031119C(a1, 4LL);
  if ( v11 >= 0 )
  {
    if ( a2 )
      *a2 = *(_QWORD *)(a1 + 8);
    if ( a3 )
      *a3 = *(_QWORD *)(a1 + 16);
    if ( a4 )
      *a4 = *(_QWORD *)(a1 + 48);
    if ( a5 )
      *a5 = *(_QWORD *)(a1 + 24);
    if ( a6 )
      *a6 = *(_QWORD *)(a1 + 40);
    if ( a7 )
      *a7 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 80) &= ~4u;
  }
  return (unsigned int)v11;
}
