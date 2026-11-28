/*
 * XREFs of ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC90 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18003DF20 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E060 (-FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18003E2E0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResul.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AA0CC (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator() @ 0x18013E1D4 (_lambda_18594c2f3eb9e0938c4ba416f83293e8_--operator().c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015A2E8 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?Add@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTraceEventData@BlackBox@23@@Z @ 0x1800A463C (-Add@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX.c)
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
