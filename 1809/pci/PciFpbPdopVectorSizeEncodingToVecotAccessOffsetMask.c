/*
 * XREFs of PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask @ 0x1C0019FB4
 * Callers:
 *     PciFpbPdopWriteDescriptor @ 0x1C001A078 (PciFpbPdopWriteDescriptor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  if ( !a1 )
    return 7LL;
  v1 = a1 - 1;
  if ( !v1 )
    return 15LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 31LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 63LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 127LL;
  if ( v4 == 1 )
    return 255LL;
  return 0LL;
}
