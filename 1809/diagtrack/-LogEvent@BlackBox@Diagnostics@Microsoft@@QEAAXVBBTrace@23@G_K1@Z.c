/*
 * XREFs of ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004D420 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18004D590 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$7 @ 0x18004D659 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$7.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18004D910 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004DA40 (-FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18004DDD0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResul.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9454 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?Add@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTraceEventData@BlackBox@23@@Z @ 0x1800C2664 (-Add@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX.c)
 */

ULONGLONG __fastcall Microsoft::Diagnostics::BlackBox::LogEvent(
        __int64 a1,
        __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // r11
  __int64 v6; // rcx
  ULONGLONG result; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h]

  v5 = (volatile signed __int32 *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32);
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v6 / 40 )
  {
    HIWORD(v10) = a2;
    LOBYTE(v10) = 1;
    v8[0] = v10;
    v9[1] = a5;
    v8[1] = a3;
    v9[0] = a4;
    return Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::Add(v5, (__int64)v8);
  }
  return result;
}
