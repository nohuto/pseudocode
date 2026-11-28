/*
 * XREFs of sub_1802A5544 @ 0x1802A5544
 * Callers:
 *     SHELL32_791 @ 0x1802A5660 (SHELL32_791.c)
 *     SHELL32_788 @ 0x1802A56B0 (SHELL32_788.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A5544(_QWORD *a1)
{
  unsigned int v1; // edx
  __int64 **v2; // r9
  unsigned int v3; // r8d
  __int64 v4; // rax

  v1 = -2147024809;
  v2 = &off_1805D4AC0;
  v3 = 0;
  while ( 1 )
  {
    v4 = **v2 - *a1;
    if ( !v4 )
      v4 = (*v2)[1] - a1[1];
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 >= 9 )
      return v1;
  }
  return 0;
}
