/*
 * XREFs of sub_1801F6494 @ 0x1801F6494
 * Callers:
 *     sub_1801EDF50 @ 0x1801EDF50 (sub_1801EDF50.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F6494(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  v2 = a1 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
      return 2;
  }
  else
  {
    return 1;
  }
  return v1;
}
