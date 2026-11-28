/*
 * XREFs of sub_18033460C @ 0x18033460C
 * Callers:
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 * Callees:
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_1803344E0 @ 0x1803344E0 (sub_1803344E0.c)
 *     sub_180334698 @ 0x180334698 (sub_180334698.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 *     sub_180335C3C @ 0x180335C3C (sub_180335C3C.c)
 */

__int64 __fastcall sub_18033460C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v5; // eax

  v4 = 0LL;
  if ( *(_QWORD *)(a4 + 8) != 256LL )
  {
    if ( *(_QWORD *)a4 == *(_QWORD *)(a1 + 360) && *(_DWORD *)(a4 + 16) == -530 )
      return sub_180334784(a1, a4);
    return v4;
  }
  v5 = *(_DWORD *)(a4 + 16);
  switch ( v5 )
  {
    case 1794:
      sub_180335C3C();
      return v4;
    case 1793:
      sub_180334698(a1, a2, a4);
      return v4;
    case 1804:
      sub_1803344E0(a1);
      return v4;
  }
  if ( v5 != 1796 )
    return v4;
  if ( *(_DWORD *)(a4 + 24) != 12 )
    sub_1803329EC(a1);
  return 0LL;
}
