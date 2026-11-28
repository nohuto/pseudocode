/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800C00AC (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     _lambda_6db44cabc34122a3675c3f87f155d6e2_::operator() @ 0x1800CEA14 (_lambda_6db44cabc34122a3675c3f87f155d6e2_--operator().c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CFD58 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800D0818 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F14FC (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(
        Microsoft::Diagnostics::AgentTransport **this,
        void *a2,
        const GUID *a3)
{
  char v4; // bl
  const GUID *v6; // r9
  unsigned int v7; // r10d
  const struct _TlgProvider_t *v8; // rcx
  _BYTE *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  UINT32 cData; // r10d
  unsigned int v14; // ebx
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  UINT32 v18; // r10d
  unsigned int *v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(); // rcx
  void *v23; // rax
  int v24; // ecx
  int v25; // edx
  char v26; // r8
  __int64 v27; // rdx
  const char *v28; // r9
  void *v29; // rax
  int v30; // ecx
  int v31; // edx
  char v32; // r8
  __int64 v33; // rdx
  const char *v34; // r9
  int *v35; // rcx
  const struct _TlgProvider_t *v36; // rcx
  const GUID *v37; // r8
  const GUID *v38; // r9
  void *v40; // rax
  int v41; // ecx
  int v42; // edx
  char v43; // r8
  __int64 v44; // rdx
  const char *v45; // r9
  void *v46; // rax
  int v47; // ecx
  int v48; // edx
  char v49; // r8
  __int64 v50; // rdx
  const char *v51; // r9
  __int128 *v52; // rcx
  int v53; // eax
  _BYTE v54[4]; // [rsp+30h] [rbp-398h] BYREF
  unsigned int v55; // [rsp+34h] [rbp-394h] BYREF
  char v56; // [rsp+38h] [rbp-390h] BYREF
  Microsoft::Diagnostics::Agent *v57; // [rsp+40h] [rbp-388h] BYREF
  char v58; // [rsp+48h] [rbp-380h]
  unsigned int v59; // [rsp+50h] [rbp-378h]
  int v60; // [rsp+58h] [rbp-370h] BYREF
  void *lpMem; // [rsp+60h] [rbp-368h] BYREF
  __int64 v62; // [rsp+68h] [rbp-360h]
  char v63; // [rsp+70h] [rbp-358h]
  void *v64; // [rsp+78h] [rbp-350h] BYREF
  __int64 v65; // [rsp+80h] [rbp-348h]
  char v66; // [rsp+88h] [rbp-340h]
  void *v67; // [rsp+90h] [rbp-338h] BYREF
  __int64 v68; // [rsp+98h] [rbp-330h]
  char v69; // [rsp+A0h] [rbp-328h]
  void *v70; // [rsp+A8h] [rbp-320h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-318h]
  char v72; // [rsp+B8h] [rbp-310h]
  __int64 v73; // [rsp+C0h] [rbp-308h]
  _QWORD v74[2]; // [rsp+130h] [rbp-298h] BYREF
  int v75; // [rsp+140h] [rbp-288h]
  int v76; // [rsp+144h] [rbp-284h]
  char v77; // [rsp+148h] [rbp-280h]
  _QWORD *v78; // [rsp+168h] [rbp-260h]
  _QWORD v79[2]; // [rsp+170h] [rbp-258h] BYREF
  int v80; // [rsp+180h] [rbp-248h]
  int v81; // [rsp+184h] [rbp-244h]
  char v82; // [rsp+188h] [rbp-240h]
  _QWORD *v83; // [rsp+1A8h] [rbp-220h]
  _QWORD v84[2]; // [rsp+1B0h] [rbp-218h] BYREF
  int v85; // [rsp+1C0h] [rbp-208h]
  int v86; // [rsp+1C4h] [rbp-204h]
  char v87; // [rsp+1C8h] [rbp-200h]
  _QWORD *v88; // [rsp+1E8h] [rbp-1E0h]
  _QWORD v89[2]; // [rsp+1F0h] [rbp-1D8h] BYREF
  int v90; // [rsp+200h] [rbp-1C8h]
  int v91; // [rsp+204h] [rbp-1C4h]
  char v92; // [rsp+208h] [rbp-1C0h]
  _QWORD *v93; // [rsp+228h] [rbp-1A0h]
  __int64 (__fastcall **v94)(); // [rsp+230h] [rbp-198h] BYREF
  __int128 v95; // [rsp+238h] [rbp-190h]
  __int128 v96; // [rsp+248h] [rbp-180h]
  __int128 v97; // [rsp+258h] [rbp-170h]
  __int64 (__fastcall ***v98)(); // [rsp+268h] [rbp-160h]
  _QWORD v99[8]; // [rsp+270h] [rbp-158h] BYREF
  char v100[32]; // [rsp+2B0h] [rbp-118h] BYREF
  _BYTE *v101; // [rsp+2D0h] [rbp-F8h]
  __int64 v102; // [rsp+2D8h] [rbp-F0h]
  const unsigned __int8 *v103; // [rsp+2E0h] [rbp-E8h]
  __int64 v104; // [rsp+2E8h] [rbp-E0h]
  char v105[32]; // [rsp+2F0h] [rbp-D8h] BYREF
  _BYTE *v106; // [rsp+310h] [rbp-B8h]
  __int64 v107; // [rsp+318h] [rbp-B0h]
  const unsigned __int8 *v108; // [rsp+320h] [rbp-A8h]
  __int64 v109; // [rsp+328h] [rbp-A0h]
  char pData[32]; // [rsp+330h] [rbp-98h] BYREF
  char *v111; // [rsp+350h] [rbp-78h]
  __int64 v112; // [rsp+358h] [rbp-70h]
  char v113[32]; // [rsp+360h] [rbp-68h] BYREF
  int *v114; // [rsp+380h] [rbp-48h]
  __int64 v115; // [rsp+388h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+0h]

  v73 = -2LL;
  v4 = (char)a2;
  v57 = (Microsoft::Diagnostics::Agent *)this;
  v58 = 1;
  v6 = (const GUID *)hProvider;
  v7 = 4;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v56 = v4;
    v111 = &v56;
    v112 = 1LL;
    TlgWrite(v8, &unk_1802AF2CE, a3, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = (const GUID *)hProvider;
    v7 = 4;
  }
  if ( v4 != 1 )
  {
    if ( *((_BYTE *)this[18] + 249) && v4 == 2 )
    {
      v19 = *(unsigned int **)(*(_QWORD *)&a3->Data1 + 24LL);
      if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v19 != v7 )
        goto LABEL_42;
      v20 = *v19;
      if ( *v19 > 0xFFF )
        goto LABEL_42;
      v55 = *v19;
      Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v55);
      v59 = v20;
      LODWORD(qword_180345080) = v20;
      v99[0] = off_18026B2A8;
      v99[7] = v99;
      Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)v99);
      v22 = (__int64 (__fastcall ***)())v99;
    }
    else
    {
      if ( *((_BYTE *)this[18] + 249) && v4 == 3 )
      {
        if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
        {
          try
          {
            JsonBuilder::JsonBuilder(
              (JsonBuilder *)&lpMem,
              *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
              (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
            - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
              (bool)v6);
            v23 = lpMem;
            v24 = v62;
            v25 = HIDWORD(v62);
            v26 = v63;
            lpMem = 0LL;
            v62 = 0LL;
            v63 = 0;
            v74[0] = off_180265228;
            v74[1] = v23;
            v75 = v24;
            v76 = v25;
            v77 = v26;
            v78 = v74;
            JsonInternal::PodVectorBase::Deallocate(0LL);
            Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)v74);
            std::_Func_class<void,>::_Tidy((__int64)v74, v27);
            JsonInternal::PodVectorBase::Deallocate(lpMem);
          }
          catch ( ... )
          {
            v55 = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0x1D5,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                    v28);
            v14 = v55;
            goto LABEL_50;
          }
        }
        goto LABEL_47;
      }
      if ( *((_BYTE *)this[18] + 249) && v4 == 6 )
      {
        try
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)&v64,
            *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
            (bool)v6);
          v29 = v64;
          v30 = v65;
          v31 = HIDWORD(v65);
          v32 = v66;
          v64 = 0LL;
          v65 = 0LL;
          v66 = 0;
          v79[0] = off_180265258;
          v79[1] = v29;
          v80 = v30;
          v81 = v31;
          v82 = v32;
          v83 = v79;
          JsonInternal::PodVectorBase::Deallocate(0LL);
          Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)v79);
          std::_Func_class<void,>::_Tidy((__int64)v79, v33);
          JsonInternal::PodVectorBase::Deallocate(v64);
        }
        catch ( ... )
        {
          v55 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x1E3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v34);
          v14 = v55;
          goto LABEL_50;
        }
        goto LABEL_47;
      }
      if ( *((_BYTE *)this[18] + 249) && v4 == 5 )
      {
        v35 = *(int **)(*(_QWORD *)&a3->Data1 + 24LL);
        if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v35 == v7 )
        {
          v60 = *v35;
          if ( hProvider > v7 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
          {
            v114 = &v60;
            v115 = 4LL;
            TlgWrite(v36, &unk_1802AF1DD, v37, v38, 3u, (EVENT_DATA_DESCRIPTOR *)v113);
          }
          v58 = 0;
          Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 1);
          return 0LL;
        }
        goto LABEL_42;
      }
      if ( *((_BYTE *)this[18] + 249) && v4 == 7 )
      {
        try
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)&v67,
            *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
            (bool)v6);
          v40 = v67;
          v41 = v68;
          v42 = HIDWORD(v68);
          v43 = v69;
          v67 = 0LL;
          v68 = 0LL;
          v69 = 0;
          v84[0] = off_1802651C8;
          v84[1] = v40;
          v85 = v41;
          v86 = v42;
          v87 = v43;
          v88 = v84;
          JsonInternal::PodVectorBase::Deallocate(0LL);
          Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)v84);
          std::_Func_class<void,>::_Tidy((__int64)v84, v44);
          JsonInternal::PodVectorBase::Deallocate(v67);
        }
        catch ( ... )
        {
          v55 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x200,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v45);
          v14 = v55;
          goto LABEL_50;
        }
        goto LABEL_47;
      }
      if ( *((_BYTE *)this[18] + 249) && v4 == 9 )
      {
        try
        {
          JsonBuilder::JsonBuilder(
            (JsonBuilder *)&v70,
            *(const void **)(*(_QWORD *)&a3->Data1 + 24LL),
            (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 32LL)
          - (unsigned int)*(_QWORD *)(*(_QWORD *)&a3->Data1 + 24LL),
            (bool)v6);
          v46 = v70;
          v47 = v71;
          v48 = HIDWORD(v71);
          v49 = v72;
          v70 = 0LL;
          v71 = 0LL;
          v72 = 0;
          v89[0] = off_1802651F8;
          v89[1] = v46;
          v90 = v47;
          v91 = v48;
          v92 = v49;
          v93 = v89;
          JsonInternal::PodVectorBase::Deallocate(0LL);
          Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)v89);
          std::_Func_class<void,>::_Tidy((__int64)v89, v50);
          JsonInternal::PodVectorBase::Deallocate(v70);
        }
        catch ( ... )
        {
          v55 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x212,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v51);
          v14 = v55;
          goto LABEL_50;
        }
        goto LABEL_47;
      }
      if ( !*((_BYTE *)this[18] + 249) || v4 != 10 )
      {
        if ( *((_BYTE *)this[18] + 249) && v4 == 11 )
        {
          Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(this, a3, a3, v6);
          goto LABEL_47;
        }
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                550LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                (const char *)0xD);
LABEL_50:
        v58 = 0;
        lambda_6db44cabc34122a3675c3f87f155d6e2_::operator()((__int64)&v57, a2);
        return v14;
      }
      v52 = *(__int128 **)(*(_QWORD *)&a3->Data1 + 24LL);
      if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v52 != 48 )
      {
LABEL_42:
        v14 = 13;
        goto LABEL_50;
      }
      v94 = off_18026B278;
      v95 = *v52;
      v96 = v52[1];
      v97 = v52[2];
      v98 = &v94;
      Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(this + 52), (__int64)&v94);
      v22 = &v94;
    }
    std::_Func_class<void,>::_Tidy((__int64)v22, v21);
    goto LABEL_47;
  }
  v9 = *(_BYTE **)(*(_QWORD *)&a3->Data1 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)&a3->Data1 + 32LL) - (_DWORD)v9 != 1 )
    goto LABEL_42;
  v54[0] = *v9;
  if ( v54[0] != 7 )
  {
    if ( (unsigned int)v6 > 2 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v101 = v54;
        v102 = 1LL;
        v103 = "\a";
        v104 = 1LL;
        TlgWrite(v10, &unk_1802AF28B, v11, v12, cData, (EVENT_DATA_DESCRIPTOR *)v100);
      }
    }
    v14 = -2147024809;
    goto LABEL_50;
  }
  if ( (unsigned int)v6 > v7 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v106 = v54;
    v107 = 1LL;
    v108 = "\a";
    v109 = 1LL;
    TlgWrite(v15, &unk_1802AF247, v16, v17, v18, (EVENT_DATA_DESCRIPTOR *)v105);
  }
  *((_BYTE *)this[18] + 249) = 1;
LABEL_47:
  v58 = 0;
  v53 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(this[18]);
  v14 = v53;
  if ( v53 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x232,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
    (const char *)(unsigned int)v53);
  return v14;
}
