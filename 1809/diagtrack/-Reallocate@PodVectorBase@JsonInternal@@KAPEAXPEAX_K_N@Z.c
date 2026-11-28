/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F13D8
 * Callers:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Copy @ 0x1800D0DB0 (std--_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_974c7d2cef22f8116d8395695e00c977__void_::_Copy @ 0x1800D0E40 (std--_Func_impl_no_alloc__lambda_974c7d2cef22f8116d8395695e00c977__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_::_Copy @ 0x1800D0ED0 (std--_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Copy @ 0x1800D0F60 (std--_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_--_Copy.c)
 *     ??$make_unique@VJsonBuilder@@AEAV1@$0A@@std@@YA?AV?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@0@AEAVJsonBuilder@@@Z @ 0x1801414A8 (--$make_unique@VJsonBuilder@@AEAV1@$0A@@std@@YA-AV-$unique_ptr@VJsonBuilder@@U-$default_delete@V.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF560 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF77C (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x1801EFD70 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801EFEF0 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801F3398 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  return result;
}
