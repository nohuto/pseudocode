/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EC238
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD5B0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CFC50 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800EB9CC (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA-A.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EC540 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800ECC30 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 *a1, _QWORD *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(); // rdx
  _BYTE v11[4]; // [rsp+38h] [rbp-49h] BYREF
  int v12; // [rsp+3Ch] [rbp-45h] BYREF
  int v13; // [rsp+40h] [rbp-41h] BYREF
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-31h] BYREF
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-29h]
  __int64 v17; // [rsp+60h] [rbp-21h]
  __int64 (__fastcall **v18)(); // [rsp+68h] [rbp-19h] BYREF
  __int128 v19; // [rsp+70h] [rbp-11h]
  int *v20; // [rsp+80h] [rbp-1h]
  __int64 (__fastcall ***v21)(); // [rsp+A0h] [rbp+1Fh]
  __int128 pData; // [rsp+A8h] [rbp+27h] BYREF
  int *v23; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v17 = -2LL;
  if ( *((_BYTE *)a1 + 248) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite(v4, &unk_1802DF999, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AgentTransport::CreateSocket(a1, a2);
    if ( *a2 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x17D,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    else
    {
      v13 = *((_BYTE *)a1 + 328) != 0 ? 32 : 52;
      v12 = 2 * v13;
      v14 = *a1;
      v11[0] = 0;
      std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType::_enumerated,unsigned __int64,unsigned long &>(
        &v15,
        v11,
        &v14,
        (unsigned int *)&v12);
      *(_QWORD *)&pData = a1;
      *((_QWORD *)&pData + 1) = a2;
      v23 = &v13;
      v18 = off_18029ACF8;
      v19 = pData;
      v20 = &v13;
      v21 = &v18;
      v9 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, &v15, &v18);
      if ( v21 )
      {
        v10 = &v18;
        LOBYTE(v10) = v21 != &v18;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v21)[4])(v21, v10);
        v21 = 0LL;
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v9;
    }
  }
}
