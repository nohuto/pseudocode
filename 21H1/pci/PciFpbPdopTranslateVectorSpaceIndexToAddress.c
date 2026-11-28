/*
 * XREFs of PciFpbPdopTranslateVectorSpaceIndexToAddress @ 0x1C001E92C
 * Callers:
 *     PciFpbPdopWriteDescriptor @ 0x1C001EB58 (PciFpbPdopWriteDescriptor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdopTranslateVectorSpaceIndexToAddress(
        unsigned int a1,
        int a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbx

  v7 = 1LL << a4;
  if ( a1 % a5 || (a2 - a1 + 1) % a5 )
    return 3221225485LL;
  *a6 = a3 + v7 * a1;
  *a7 = a3 + v7 * (a5 + (unsigned __int64)(a2 - a5 + 1)) - 1;
  return 0LL;
}
