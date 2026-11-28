/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18006D898 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800B54BC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800B55D4 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     _lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69_::operator() @ 0x1800C26B0 (_lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69_--operator().c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3920 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C3D8C (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800C4674 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ED0AC (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     TelSetLocalTelemetrySetting @ 0x1801F6C94 (TelSetLocalTelemetrySetting.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F72A4 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(
        Microsoft::Diagnostics::AgentTransport **this,
        __int128 *a2,
        const GUID *a3)
{
  char v4; // bl
  const GUID *v6; // r9
  unsigned int v7; // r10d
  const struct _TlgProvider_t *v8; // rcx
  char *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  UINT32 cData; // r10d
  unsigned int v14; // ebx
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  UINT32 v18; // r10d
  int *v19; // rcx
  int v20; // ebx
  const GUID *v21; // r9
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  __int64 (__fastcall ***v26)(); // rcx
  void *v27; // rax
  int v28; // edx
  int v29; // r8d
  char v30; // r9
  __int64 v31; // rdx
  const char *v32; // r9
  _DWORD *v33; // rcx
  const struct _TlgProvider_t *v34; // rcx
  const GUID *v35; // r8
  const GUID *v36; // r9
  void *v38; // rax
  int v39; // edx
  int v40; // r8d
  char v41; // r9
  __int64 v42; // rdx
  const char *v43; // r9
  void *v44; // rax
  int v45; // edx
  int v46; // r8d
  char v47; // r9
  __int64 v48; // rdx
  const char *v49; // r9
  int v50; // eax
  char v51; // [rsp+30h] [rbp-358h] BYREF
  char v52; // [rsp+31h] [rbp-357h] BYREF
  char v53; // [rsp+32h] [rbp-356h] BYREF
  unsigned int v54; // [rsp+34h] [rbp-354h] BYREF
  bool v55; // [rsp+38h] [rbp-350h] BYREF
  Microsoft::Diagnostics::Agent *v56; // [rsp+40h] [rbp-348h] BYREF
  char v57; // [rsp+48h] [rbp-340h]
  int v58; // [rsp+50h] [rbp-338h] BYREF
  _DWORD v59[3]; // [rsp+54h] [rbp-334h] BYREF
  void *lpMem; // [rsp+60h] [rbp-328h] BYREF
  __int64 v61; // [rsp+68h] [rbp-320h]
  char v62; // [rsp+70h] [rbp-318h]
  void *v63; // [rsp+78h] [rbp-310h] BYREF
  __int64 v64; // [rsp+80h] [rbp-308h]
  char v65; // [rsp+88h] [rbp-300h]
  void *v66; // [rsp+90h] [rbp-2F8h] BYREF
  __int64 v67; // [rsp+98h] [rbp-2F0h]
  char v68; // [rsp+A0h] [rbp-2E8h]
  __int64 v69; // [rsp+A8h] [rbp-2E0h]
  _QWORD v70[2]; // [rsp+100h] [rbp-288h] BYREF
  int v71; // [rsp+110h] [rbp-278h]
  int v72; // [rsp+114h] [rbp-274h]
  char v73; // [rsp+118h] [rbp-270h]
  _QWORD *v74; // [rsp+138h] [rbp-250h]
  _QWORD v75[2]; // [rsp+140h] [rbp-248h] BYREF
  int v76; // [rsp+150h] [rbp-238h]
  int v77; // [rsp+154h] [rbp-234h]
  char v78; // [rsp+158h] [rbp-230h]
  _QWORD *v79; // [rsp+178h] [rbp-210h]
  _QWORD v80[2]; // [rsp+180h] [rbp-208h] BYREF
  int v81; // [rsp+190h] [rbp-1F8h]
  int v82; // [rsp+194h] [rbp-1F4h]
  char v83; // [rsp+198h] [rbp-1F0h]
  _QWORD *v84; // [rsp+1B8h] [rbp-1D0h]
  __int64 (__fastcall **v85)(); // [rsp+1C0h] [rbp-1C8h] BYREF
  __int128 v86; // [rsp+1C8h] [rbp-1C0h]
  __int128 v87; // [rsp+1D8h] [rbp-1B0h]
  __int128 v88; // [rsp+1E8h] [rbp-1A0h]
  __int64 (__fastcall ***v89)(); // [rsp+1F8h] [rbp-190h]
  _QWORD v90[8]; // [rsp+200h] [rbp-188h] BYREF
  _BYTE v91[32]; // [rsp+240h] [rbp-148h] BYREF
  char *v92; // [rsp+260h] [rbp-128h]
  __int64 v93; // [rsp+268h] [rbp-120h]
  const unsigned __int8 *v94; // [rsp+270h] [rbp-118h]
  __int64 v95; // [rsp+278h] [rbp-110h]
  _BYTE v96[32]; // [rsp+280h] [rbp-108h] BYREF
  char *v97; // [rsp+2A0h] [rbp-E8h]
  __int64 v98; // [rsp+2A8h] [rbp-E0h]
  const unsigned __int8 *v99; // [rsp+2B0h] [rbp-D8h]
  __int64 v100; // [rsp+2B8h] [rbp-D0h]
  _BYTE pData[32]; // [rsp+2C0h] [rbp-C8h] BYREF
  char *v102; // [rsp+2E0h] [rbp-A8h]
  __int64 v103; // [rsp+2E8h] [rbp-A0h]
  _BYTE v104[32]; // [rsp+2F0h] [rbp-98h] BYREF
  char *v105; // [rsp+310h] [rbp-78h]
  __int64 v106; // [rsp+318h] [rbp-70h]
  _BYTE v107[32]; // [rsp+320h] [rbp-68h] BYREF
  _DWORD *v108; // [rsp+340h] [rbp-48h]
  __int64 v109; // [rsp+348h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v69 = -2LL;
  v4 = (char)a2;
  v56 = (Microsoft::Diagnostics::Agent *)this;
  v57 = 1;
  v6 = (const GUID *)hProvider;
  v7 = 4;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v53 = v4;
    v102 = &v53;
    v103 = 1LL;
    TlgWrite(v8, &unk_1802DD525, a3, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = (const GUID *)hProvider;
    v7 = 4;
  }
  if ( v4 != 1 )
  {
    if ( *((_BYTE *)this[20] + 249) && v4 == 2 )
    {
      v19 = *(int **)(*(_QWORD *)&a3->Data1 + 24LL);
      if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v19 != v7 )
        goto LABEL_47;
      v20 = *v19;
      if ( (unsigned int)*v19 > 0x1FFF )
        goto LABEL_47;
      v58 = *v19;
      Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v58);
      v59[1] = v20;
      dword_180386498 = v20;
      v54 = v20;
      LOBYTE(v21) = *Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)&v54, &v55);
      v52 = (char)v21;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v105 = &v52;
        v106 = 1LL;
        TlgWrite(v22, &unk_1802DD458, v23, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v104);
        LOBYTE(v21) = v52;
      }
      v24 = TelSetLocalTelemetrySetting((unsigned __int8)v21);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          459LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v24);
      v90[0] = off_18029A958;
      v90[7] = v90;
      Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 54));
      v26 = (__int64 (__fastcall ***)())v90;
    }
    else
    {
      if ( *((_BYTE *)this[20] + 249) && v4 == 3 )
      {
        if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
        {
          try
          {
            JsonBuilder::JsonBuilder(
              (JsonBuilder *)&lpMem,
              *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
              (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
            - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
              (bool)v6);
            v27 = lpMem;
            v28 = v61;
            v29 = HIDWORD(v61);
            v30 = v62;
            lpMem = 0LL;
            v61 = 0LL;
            v62 = 0;
            v70[0] = off_1802941E8;
            v70[1] = v27;
            v71 = v28;
            v72 = v29;
            v73 = v30;
            v74 = v70;
            JsonInternal::PodVectorBase::Deallocate(0LL);
            Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 54));
            std::_Func_class<void,>::_Tidy((__int64)v70, v31);
            JsonInternal::PodVectorBase::Deallocate(lpMem);
          }
          catch ( ... )
          {
            v54 = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0x1EB,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                    v32);
            v14 = v54;
            goto LABEL_55;
          }
        }
        goto LABEL_52;
      }
      if ( *((_BYTE *)this[20] + 249) && v4 == 6 )
        goto LABEL_52;
      if ( *((_BYTE *)this[20] + 249) && v4 == 5 )
      {
        v33 = *(_DWORD **)(*(_QWORD *)&a3->Data1 + 24LL);
        if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v33 == v7 )
        {
          v59[0] = *v33;
          if ( hProvider > v7 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
          {
            v108 = v59;
            v109 = 4LL;
            TlgWrite(v34, &unk_1802DD41D, v35, v36, 3u, (EVENT_DATA_DESCRIPTOR *)v107);
          }
          v57 = 0;
          Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 1);
          return 0LL;
        }
        goto LABEL_47;
      }
      if ( *((_BYTE *)this[20] + 249) && v4 == 7 )
      {
        try
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)&v63,
            *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
            (bool)v6);
          v38 = v63;
          v39 = v64;
          v40 = HIDWORD(v64);
          v41 = v65;
          v63 = 0LL;
          v64 = 0LL;
          v65 = 0;
          v75[0] = off_1802941B8;
          v75[1] = v38;
          v76 = v39;
          v77 = v40;
          v78 = v41;
          v79 = v75;
          JsonInternal::PodVectorBase::Deallocate(0LL);
          Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 54));
          std::_Func_class<void,>::_Tidy((__int64)v75, v42);
          JsonInternal::PodVectorBase::Deallocate(v63);
        }
        catch ( ... )
        {
          v54 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x20C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v43);
          v14 = v54;
          goto LABEL_55;
        }
        goto LABEL_52;
      }
      if ( *((_BYTE *)this[20] + 249) && v4 == 9 )
      {
        try
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)&v66,
            *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
            (bool)v6);
          v44 = v66;
          v45 = v67;
          v46 = HIDWORD(v67);
          v47 = v68;
          v66 = 0LL;
          v67 = 0LL;
          v68 = 0;
          v80[0] = off_180294188;
          v80[1] = v44;
          v81 = v45;
          v82 = v46;
          v83 = v47;
          v84 = v80;
          JsonInternal::PodVectorBase::Deallocate(0LL);
          Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 54));
          std::_Func_class<void,>::_Tidy((__int64)v80, v48);
          JsonInternal::PodVectorBase::Deallocate(v66);
        }
        catch ( ... )
        {
          v54 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x21E,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v49);
          v14 = v54;
          goto LABEL_55;
        }
        goto LABEL_52;
      }
      if ( !*((_BYTE *)this[20] + 249) || v4 != 10 )
      {
        if ( *((_BYTE *)this[20] + 249) && v4 == 11 )
        {
          Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(this, a3, a3, v6);
          goto LABEL_52;
        }
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                562LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                (const char *)0xD);
LABEL_55:
        v57 = 0;
        lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69_::operator()((__int64)&v56, a2);
        return v14;
      }
      a2 = *(__int128 **)(*(_QWORD *)&a3->Data1 + 24LL);
      if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)a2 != 48 )
      {
LABEL_47:
        v14 = 13;
        goto LABEL_55;
      }
      v85 = off_18029A928;
      v86 = *a2;
      v87 = a2[1];
      v88 = a2[2];
      v89 = &v85;
      Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 54));
      v26 = &v85;
    }
    std::_Func_class<void,>::_Tidy((__int64)v26, v25);
    goto LABEL_52;
  }
  v9 = *(char **)(*(_QWORD *)&a3->Data1 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v9 != 1 )
    goto LABEL_47;
  v51 = *v9;
  if ( v51 != 7 )
  {
    if ( (unsigned int)v6 > 2 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v92 = &v51;
        v93 = 1LL;
        v94 = L"\a";
        v95 = 1LL;
        TlgWrite(v10, &unk_1802DD4E2, v11, v12, cData, (EVENT_DATA_DESCRIPTOR *)v91);
      }
    }
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0x80070057LL);
    goto LABEL_55;
  }
  if ( (unsigned int)v6 > v7 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v97 = &v51;
    v98 = 1LL;
    v99 = L"\a";
    v100 = 1LL;
    TlgWrite(v15, &unk_1802DD49E, v16, v17, v18, (EVENT_DATA_DESCRIPTOR *)v96);
  }
  *((_BYTE *)this[20] + 249) = 1;
  Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo((Microsoft::Diagnostics::Agent *)this);
LABEL_52:
  v57 = 0;
  v50 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(this[20]);
  v14 = v50;
  if ( v50 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23E,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
    (const char *)(unsigned int)v50);
  return v14;
}
