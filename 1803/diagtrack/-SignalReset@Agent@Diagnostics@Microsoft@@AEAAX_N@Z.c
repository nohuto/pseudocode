/*
 * XREFs of ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AF018
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___::_ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___ @ 0x1800AD898 (wil--details--ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___--_ScopeExitFn__lambda_2661.c)
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADF10 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE800 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800AEA18 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV-$vector@U-$pair@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Agent::SignalReset(Microsoft::Diagnostics::Agent *this, char a2)
{
  const GUID *v4; // r9
  int v5; // ecx
  char *v6; // rdx
  int v7; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-58h] BYREF
  char v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char *v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+70h] [rbp-18h]
  int v14; // [rsp+74h] [rbp-14h]

  v10 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::Agent *)((char *)this + 8));
  if ( !*((_BYTE *)this + 88) )
  {
    *((_BYTE *)this + 88) = 1;
    if ( a2 )
    {
      v5 = 500;
    }
    else
    {
      v5 = 120000;
      if ( (unsigned int)(2 * *((_DWORD *)this + 23)) < 0x1D4C0 )
        v5 = 2 * *((_DWORD *)this + 23);
    }
    v6 = (char *)this + 92;
    *((_DWORD *)this + 23) = v5;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
    {
      v12 = (char *)this + 92;
      v13 = 4;
      v14 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18022E3E1,
        (LPCGUID)0x8010,
        v4,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::SetEvent(*((wil::details **)this + 15), v6);
  }
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
