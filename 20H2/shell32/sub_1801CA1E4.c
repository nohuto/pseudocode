/*
 * XREFs of sub_1801CA1E4 @ 0x1801CA1E4
 * Callers:
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_180350664 @ 0x180350664 (sub_180350664.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801CA1E4(unsigned int a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // ecx
  int result; // eax

  v2 = (a1 >> 18) & 1 | 2;
  if ( (a1 & 0x80000) == 0 )
    v2 = (a1 >> 18) & 1;
  v3 = v2;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v3 = v2 | 0x10;
  v4 = v3 | 0x800;
  if ( (a1 & 0x4000000) == 0 )
    v4 = v3;
  result = v4 | 0x4000;
  if ( (a1 & 0x2000) == 0 )
    result = v4;
  if ( !result )
    return 128;
  return result;
}
