/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801961E4
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015DBE4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18019430C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18019458C (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180194B2C (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180194C98 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180195578 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180198068 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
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
