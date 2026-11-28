/*
 * XREFs of ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B022C
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800ACF78 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x1800B06E0 (-allocate@-$allocator@G@details_abi@tip@@QEAAPEAG_K@Z.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Reallocate_exactly(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  v5 = (void *)tip::details_abi::allocator<unsigned short>::allocate(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Change_array(a1, (char *)v5, v4, a2);
}
