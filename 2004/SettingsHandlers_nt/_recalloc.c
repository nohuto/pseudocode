/*
 * XREFs of _recalloc @ 0x1802370A0
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x180010B2C (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x1801F6740 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 * Callees:
 *     _errno_0 @ 0x18023738E (_errno_0.c)
 *     _invalid_parameter @ 0x18023739C (_invalid_parameter.c)
 */

void *__cdecl recalloc(void *Block, size_t Count, size_t Size)
{
  if ( Count && 0xFFFFFFFFFFFFFFE0uLL / Count < Size )
  {
    *errno_0() = 12;
    invalid_parameter(0LL, 0LL, 0LL, 0, 0LL);
  }
  return realloc_0(Block, Size * Count);
}
