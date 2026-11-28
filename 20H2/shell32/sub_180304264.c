/*
 * XREFs of sub_180304264 @ 0x180304264
 * Callers:
 *     sub_180307380 @ 0x180307380 (sub_180307380.c)
 * Callees:
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 */

__int64 __fastcall sub_180304264(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 122) )
  {
    v2 = a1 + 880;
    *(_BYTE *)(a1 + 122) = 0;
    if ( *(_BYTE *)(a1 + 904) && (int)sub_18030ED40(a1 + 880, 1LL) >= 0 )
      *(_BYTE *)(v2 + 24) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
