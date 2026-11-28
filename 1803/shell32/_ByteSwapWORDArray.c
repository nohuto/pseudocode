/*
 * XREFs of _ByteSwapWORDArray @ 0x1800C380C
 * Callers:
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800C2AB4 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800C2D74 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall ByteSwapWORDArray(_WORD *a1, int a2)
{
  __int16 result; // ax

  while ( a2 > 0 )
  {
    result = *(unsigned __int8 *)a1 << 8;
    *a1 = result | HIBYTE(*a1);
    --a2;
    ++a1;
  }
  return result;
}
