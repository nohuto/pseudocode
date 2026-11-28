/*
 * XREFs of sub_1801E5690 @ 0x1801E5690
 * Callers:
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 * Callees:
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 *     sub_1801EB924 @ 0x1801EB924 (sub_1801EB924.c)
 */

__int64 __fastcall sub_1801E5690(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_180072CF4(a1 - 400) )
    return (unsigned int)sub_1801EB924(v1, 0LL) != 0;
  return v2;
}
