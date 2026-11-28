/*
 * XREFs of sub_180304138 @ 0x180304138
 * Callers:
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 * Callees:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 */

__int64 __fastcall sub_180304138(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 122) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *(_BYTE *)(a1 + 122) = 1;
    sub_18031768C(a1);
    if ( !*(_BYTE *)(a1 + 904) && (int)sub_18030EA28(a1 + 880, 1LL) >= 0 )
      *(_BYTE *)(a1 + 904) = 1;
  }
  return v1;
}
