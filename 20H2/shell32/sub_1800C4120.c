/*
 * XREFs of sub_1800C4120 @ 0x1800C4120
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_1804ECBC0 @ 0x1804ECBC0 (sub_1804ECBC0.c)
 *     sub_1804ECC60 @ 0x1804ECC60 (sub_1804ECC60.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall sub_1800C4120(_QWORD *a1)
{
  __int64 **result; // rax
  unsigned int v2; // edx
  __int64 **i; // r9
  __int64 v4; // r8

  result = 0LL;
  v2 = 0;
  for ( i = &off_1806D3EF0; ; i += 4 )
  {
    v4 = *a1 - **i;
    if ( *a1 == **i )
      v4 = a1[1] - (*i)[1];
    if ( !v4 )
      break;
    if ( ++v2 >= 9 )
      return result;
  }
  return &(&off_1806D3EF0)[4 * v2];
}
