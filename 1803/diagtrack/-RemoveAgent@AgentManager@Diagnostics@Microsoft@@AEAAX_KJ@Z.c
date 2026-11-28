/*
 * XREFs of ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800B5098
 * Callers:
 *     wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___ @ 0x1800B31C4 (wil--details--ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___--_ScopeExitFn__lambda_1772.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B3CF4 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B4820 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 *     ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B48A0 (-OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnost.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x18014BBF8 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAA.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentManager::RemoveAgent(
        wil::details **this,
        __int64 a2,
        int a3,
        const GUID *a4)
{
  void *v5; // rdx
  int v6; // eax
  _Mtx_t v7; // [rsp+38h] [rbp-19h] BYREF
  char v8; // [rsp+40h] [rbp-11h]
  __int64 v9; // [rsp+48h] [rbp-9h]
  _BYTE v10[32]; // [rsp+58h] [rbp+7h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+27h]
  int v12; // [rsp+80h] [rbp+2Fh]
  int v13; // [rsp+84h] [rbp+33h]
  int *v14; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]
  __int64 v17; // [rsp+C0h] [rbp+6Fh] BYREF
  int v18; // [rsp+C8h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a2;
  v9 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
  {
    v11 = &v17;
    v12 = 8;
    v13 = 0;
    v14 = &v18;
    v15 = 4;
    v16 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E821, (LPCGUID)4, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v10);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(this + 17));
  std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(this + 27, &v17, &v18);
  wil::details::SetEvent(this[2], v5);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
