/*
 * XREFs of ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180227BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800D473C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1800E739C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011F008 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121EF4 (-SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback(struct _EVENT_RECORD *a1)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  __int16 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-28h]
  struct _EVENT_RECORD *v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(*(&xmmword_180382A60 + 1));
  v2 = *((_QWORD *)a1 + 13);
  v5 = 1;
  v6 = v2 + 1488;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v8 = a1;
  v9 = dword_180382AC0;
  v10 = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    (Microsoft::Diagnostics::ETWConsumer *)v2,
    (struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *)&v5);
  ++*(_DWORD *)(v2 + 544);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(v2 + 552, (_QWORD *)a1 + 3);
  if ( *(_OWORD *)((char *)a1 + 24) != *(_OWORD *)&EventTraceGuid )
  {
    v3 = *(_QWORD *)(v2 + 1504) + utl::_ScaleCompute(*((_QWORD *)a1 + 2), *(_QWORD *)(v2 + 1512), *(_BYTE *)(v2 + 1520));
    ++*(_DWORD *)(v2 + 544);
    v4 = v3;
    if ( v3 >= *(_QWORD *)(v2 + 592) )
      v4 = *(_QWORD *)(v2 + 592);
    *(_QWORD *)(v2 + 592) = v4;
    if ( *(_QWORD *)(v2 + 600) >= v3 )
      v3 = *(_QWORD *)(v2 + 600);
    *(_QWORD *)(v2 + 600) = v3;
  }
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(*(&xmmword_180382A60 + 1));
}
