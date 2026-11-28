/*
 * XREFs of sub_1C00099A0 @ 0x1C00099A0
 * Callers:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C0007C90 @ 0x1C0007C90 (sub_1C0007C90.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AF60 @ 0x1C000AF60 (sub_1C000AF60.c)
 *     sub_1C0061150 @ 0x1C0061150 (sub_1C0061150.c)
 *     sub_1C0061350 @ 0x1C0061350 (sub_1C0061350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00099A0(unsigned __int8 *a1, unsigned int a2)
{
  unsigned __int8 *v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // edx

  v2 = a1;
  if ( !a1 || !a2 )
    return 0LL;
  v3 = 4LL;
  if ( a2 < 4 )
    v3 = a2;
  LODWORD(result) = 0;
  v5 = 0;
  do
  {
    v6 = *v2++;
    v7 = v6 << v5;
    v5 += 8;
    result = v7 | (unsigned int)result;
    --v3;
  }
  while ( v3 );
  return result;
}
