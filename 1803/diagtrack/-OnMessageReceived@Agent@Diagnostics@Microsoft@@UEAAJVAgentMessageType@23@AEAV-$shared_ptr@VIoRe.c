/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006E1A0 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800A2224 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     _lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator() @ 0x1800ADC74 (_lambda_95f2e7080cfaf84fb23dcedeb40c052d_--operator().c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AF018 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C9A3C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18019430C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(
        Microsoft::Diagnostics::AgentTransport **this,
        char a2,
        const GUID *a3)
{
  const GUID *v3; // r12
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int *v10; // rcx
  int v11; // ebx
  int SettingsFromHost; // eax
  unsigned int v13; // ebx
  void *v14; // rdx
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v18; // eax
  unsigned int v19; // ebx
  void *v20; // rdx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int SchemaRequestsFromHost; // eax
  unsigned int v24; // ebx
  void *v25; // rdx
  const GUID *v26; // r8
  const GUID *v27; // r9
  int v28; // eax
  _DWORD *v29; // rcx
  char Data1; // [rsp+30h] [rbp-178h] BYREF
  char v31; // [rsp+31h] [rbp-177h] BYREF
  Microsoft::Diagnostics::Agent *v32; // [rsp+38h] [rbp-170h] BYREF
  char v33; // [rsp+40h] [rbp-168h]
  int v34; // [rsp+48h] [rbp-160h] BYREF
  _DWORD v35[3]; // [rsp+4Ch] [rbp-15Ch] BYREF
  void *lpMem[3]; // [rsp+58h] [rbp-150h] BYREF
  void *v37[4]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v38[32]; // [rsp+90h] [rbp-118h] BYREF
  char *p_Data1; // [rsp+B0h] [rbp-F8h]
  int v40; // [rsp+B8h] [rbp-F0h]
  int v41; // [rsp+BCh] [rbp-ECh]
  void *v42; // [rsp+C0h] [rbp-E8h]
  int v43; // [rsp+C8h] [rbp-E0h]
  int v44; // [rsp+CCh] [rbp-DCh]
  _BYTE v45[32]; // [rsp+D0h] [rbp-D8h] BYREF
  char *v46; // [rsp+F0h] [rbp-B8h]
  int v47; // [rsp+F8h] [rbp-B0h]
  int v48; // [rsp+FCh] [rbp-ACh]
  void *v49; // [rsp+100h] [rbp-A8h]
  int v50; // [rsp+108h] [rbp-A0h]
  int v51; // [rsp+10Ch] [rbp-9Ch]
  _QWORD pData[5]; // [rsp+110h] [rbp-98h] BYREF
  int v53; // [rsp+138h] [rbp-70h]
  int v54; // [rsp+13Ch] [rbp-6Ch]
  _BYTE v55[32]; // [rsp+140h] [rbp-68h] BYREF
  _DWORD *v56; // [rsp+160h] [rbp-48h]
  int v57; // [rsp+168h] [rbp-40h]
  int v58; // [rsp+16Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v37[3] = (void *)-2LL;
  v3 = a3;
  v32 = (Microsoft::Diagnostics::Agent *)this;
  v33 = 1;
  v6 = (unsigned int)hProvider;
  v7 = qword_1802D0100;
  v8 = qword_1802D0108;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v31 = a2;
    pData[4] = &v31;
    v53 = 1;
    v54 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18022E345,
      a3,
      (LPCGUID)(unsigned int)hProvider,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v8 = qword_1802D0108;
    v7 = qword_1802D0100;
    v6 = (unsigned int)hProvider;
  }
  if ( a2 != 1 )
  {
    if ( !*((_BYTE *)this[18] + 249) || a2 != 2 )
    {
      if ( *((_BYTE *)this[18] + 249) && a2 == 3 )
      {
        if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)lpMem,
            *(const void **)(*(_QWORD *)&v3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&v3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&v3->Data1 + 24LL),
            v6);
          SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                               xmmword_1802D67E0,
                               (struct JsonBuilder *)lpMem);
          v13 = SettingsFromHost;
          if ( SettingsFromHost < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1BA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)SettingsFromHost);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
            v33 = 0;
            lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()((__int64)&v32, v14, v15, v16);
            return v13;
          }
          v18 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(
                  *((Microsoft::Diagnostics::AgentETWConsumer **)&xmmword_1802D68D8 + 1),
                  (struct JsonBuilder *)lpMem);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1BB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v18);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
            v33 = 0;
            lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()((__int64)&v32, v20, v21, v22);
            return v19;
          }
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        }
        goto LABEL_38;
      }
      if ( *((_BYTE *)this[18] + 249) && a2 == 6 )
      {
        JsonBuilder::JsonBuilder(
          (JsonBuilder *)v37,
          *(const void **)(*(_QWORD *)&v3->Data1 + 24LL),
          (unsigned int)*(_QWORD *)(*(_QWORD *)&v3->Data1 + 32LL)
        - (unsigned int)*(_QWORD *)(*(_QWORD *)&v3->Data1 + 24LL),
          v6);
        SchemaRequestsFromHost = Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
                                   *(&xmmword_1802D68B8 + 1),
                                   (struct JsonBuilder *)v37);
        v24 = SchemaRequestsFromHost;
        if ( SchemaRequestsFromHost < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
            (const char *)(unsigned int)SchemaRequestsFromHost);
          JsonInternal::PodVectorBase::Deallocate(v37[0]);
          v33 = 0;
          lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()((__int64)&v32, v25, v26, v27);
          return v24;
        }
        JsonInternal::PodVectorBase::Deallocate(v37[0]);
        goto LABEL_38;
      }
      if ( *((_BYTE *)this[18] + 249) && a2 == 5 )
      {
        v29 = *(_DWORD **)(*(_QWORD *)&v3->Data1 + 24LL);
        if ( *(_DWORD *)(*(_QWORD *)&v3->Data1 + 32LL) - (_DWORD)v29 != 4 )
        {
          v33 = 0;
          lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()((__int64)&v32, (void *)v7, a3, (const GUID *)v6);
          return 13LL;
        }
        v35[0] = *v29;
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x8010) != 0
          && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
        {
          v56 = v35;
          v57 = 4;
          v58 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E254, a3, (LPCGUID)v6, 3u, (EVENT_DATA_DESCRIPTOR *)v55);
        }
        v33 = 0;
        Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 1);
        return 0LL;
      }
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             477LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
             (const char *)0xD);
LABEL_51:
      v33 = 0;
      lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()((__int64)&v32, (void *)v7, a3, (const GUID *)v6);
      return v9;
    }
    v10 = *(int **)(*(_QWORD *)&v3->Data1 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)&v3->Data1 + 32LL) - (_DWORD)v10 == 4 )
    {
      v11 = *v10;
      if ( (unsigned int)*v10 <= 0x7FF )
      {
        v34 = *v10;
        Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
          (const struct Microsoft::Diagnostics::AuthorizationInfo *)&v34,
          v7,
          (__int64)a3,
          (const GUID *)v6);
        v35[1] = v11;
        dword_1802D6908 = v11;
        goto LABEL_38;
      }
    }
LABEL_22:
    v9 = 13;
    goto LABEL_51;
  }
  a3 = *(const GUID **)(*(_QWORD *)&v3->Data1 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)&v3->Data1 + 32LL) - (_DWORD)a3 != 1 )
    goto LABEL_22;
  Data1 = a3->Data1;
  if ( Data1 != 6 )
  {
    if ( (unsigned int)v6 > 2 && (v7 & 0x8000) != 0 && (v8 & 0x8000) == v8 )
    {
      p_Data1 = &Data1;
      v40 = 1;
      v41 = 0;
      v42 = &Microsoft::Diagnostics::AgentManager::k_currentAgentProtocolVersion;
      v43 = 1;
      v44 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E302, a3, (LPCGUID)v6, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    v9 = -2147024809;
    goto LABEL_51;
  }
  if ( (unsigned int)v6 > 4 && (v7 & 0x8000) != 0 && (v8 & 0x8000) == v8 )
  {
    v46 = &Data1;
    v47 = 1;
    v48 = 0;
    v49 = &Microsoft::Diagnostics::AgentManager::k_currentAgentProtocolVersion;
    v50 = 1;
    v51 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E2BE, a3, (LPCGUID)v6, 4u, (EVENT_DATA_DESCRIPTOR *)v45);
  }
  *((_BYTE *)this[18] + 249) = 1;
LABEL_38:
  v33 = 0;
  v28 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(this[18]);
  v9 = v28;
  if ( v28 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
    (const char *)(unsigned int)v28);
  return v9;
}
