/*
 * XREFs of ??$_Uninitialized_move@PEAUFailureInfo@wil@@PEAU12@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@QEAU12@0PEAU12@AEAV?$allocator@UFailureInfo@wil@@@0@@Z @ 0x1800CAF7C
 * Callers:
 *     ??$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@QEAAPEAUtagUTC_WER_REPORT_DATA_V2@@QEAU2@$$QEAU2@@Z @ 0x1800C9FC0 (--$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@-$vector@UtagUTC_WER_REPORT_DATA_V2@@V-$allo.c)
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1801601D4 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 * Callees:
 *     memmove_0 @ 0x180023B47 (memmove_0.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x180041E00 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 */

char *std::_Uninitialized_move<wil::FailureInfo *,wil::FailureInfo *,std::allocator<wil::FailureInfo>>(
        __int64 a1,
        __int64 a2,
        char *a3,
        ...)
{
  const void *v5; // rdx
  size_t v6; // rbx
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>((__int64 *)va);
  v6 = a2 - (_QWORD)v5;
  memmove_0(a3, v5, v6);
  return &a3[v6];
}
