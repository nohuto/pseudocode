/*
 * XREFs of ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F550 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014096C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18014A790 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014AC0C (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014E22C (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014FB54 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139730 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  char v8; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  _Mtx_t v10; // [rsp+48h] [rbp-29h] BYREF
  char v11; // [rsp+50h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-19h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  char *v14; // [rsp+88h] [rbp+17h]
  int v15; // [rsp+90h] [rbp+1Fh]
  int v16; // [rsp+94h] [rbp+23h]
  unsigned __int64 *v17; // [rsp+98h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+2Fh]
  int v19; // [rsp+A4h] [rbp+33h]
  unsigned int *v20; // [rsp+A8h] [rbp+37h]
  int v21; // [rsp+B0h] [rbp+3Fh]
  int v22; // [rsp+B4h] [rbp+43h]
  unsigned int v23; // [rsp+E8h] [rbp+77h] BYREF

  v23 = a3;
  v12 = -2LL;
  v3 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  *(_QWORD *)(a1 + 8 * v3 + 280) = v23;
  v9 = *(_QWORD *)(a1 + 272)
     - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x54) != 0 && (qword_1802D0108 & 0x54) == qword_1802D0108 )
  {
    v8 = v3;
    v14 = &v8;
    v15 = 1;
    v16 = 0;
    v17 = &v9;
    v18 = 8;
    v19 = 0;
    v20 = &v23;
    v21 = 4;
    v22 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023408D, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::TraceManager *)a1);
  if ( v11 )
  {
    v7 = _Mtx_unlock(v10);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
