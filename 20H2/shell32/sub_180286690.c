/*
 * XREFs of sub_180286690 @ 0x180286690
 * Callers:
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     sub_1801031C8 @ 0x1801031C8 (sub_1801031C8.c)
 *     sub_18055A748 @ 0x18055A748 (sub_18055A748.c)
 *     sub_18055A9C0 @ 0x18055A9C0 (sub_18055A9C0.c)
 */

__int64 __fastcall sub_180286690(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int i; // edi
  __int64 v6; // r8

  v2 = 0;
  if ( a1 )
  {
    for ( i = sub_1801031C8(a1, 0xFFFFFFFF, 0LL, 0); i >= 10; sub_18055A9C0(a1, (unsigned int)i) )
      --i;
    if ( (int)sub_18055A748(a1, a2, v6) < 0 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
