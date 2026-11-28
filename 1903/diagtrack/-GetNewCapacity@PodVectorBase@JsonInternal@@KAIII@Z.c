/*
 * XREFs of ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1801FA1F0
 * Callers:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180059444 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F77F0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801F7F68 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801FC1F8 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVectorBase::GetNewCapacity(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v2; // edx

  result = 15LL;
  v2 = a1;
  if ( a1 > 0xF )
  {
    _BitScanReverse(&a1, a1);
    result = (unsigned int)((2 << a1) - 1);
    if ( !(2 << a1) )
    {
      if ( v2 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      return 4294967294LL;
    }
  }
  return result;
}
