/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801FBD0C
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007F49C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1801CC650 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@2IIPEBX@Z @ 0x1801FA5D8 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801FAA30 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_ScaleCompute(unsigned __int64 this, unsigned __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int128 v4; // rax

  v3 = this;
  if ( a3 )
  {
    v4 = this * (unsigned __int128)a2;
    if ( a3 < 0x40u )
      return ((unsigned __int64)v4 >> a3) | (*((_QWORD *)&v4 + 1) << (64 - a3));
    else
      return *((_QWORD *)&v4 + 1) >> (a3 - 64);
  }
  return v3;
}
