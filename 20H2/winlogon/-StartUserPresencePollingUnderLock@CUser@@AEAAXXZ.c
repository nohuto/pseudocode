/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000AF44
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002400 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003CBC8 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B1A0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14000E720 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140038734 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14003BCC8 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U3@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@45355@Z @ 0x14007E040 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U3@U1@U3@.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14007F7A8 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140080B8C (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140080C80 (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x1400819E8 (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r15d
  int v2; // edi
  __int64 v3; // rbx
  int v5; // r9d
  bool v6; // r12
  CMachine *v7; // rcx
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  int IsGoodbyeAllowed; // eax
  const GUID *v11; // rax
  __int64 v12; // rdx
  CUser *v13; // rcx
  _QWORD *v14; // r14
  int v15; // eax
  __int16 v16; // dx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  _TP_TIMER *v20; // rcx
  int v21; // ecx
  bool v22; // [rsp+68h] [rbp-39h] BYREF
  bool v23[3]; // [rsp+69h] [rbp-38h] BYREF
  int v24; // [rsp+6Ch] [rbp-35h] BYREF
  int v25; // [rsp+70h] [rbp-31h] BYREF
  int v26; // [rsp+74h] [rbp-2Dh] BYREF
  int v27; // [rsp+78h] [rbp-29h] BYREF
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp-21h] BYREF
  unsigned int v29; // [rsp+88h] [rbp-19h]
  __int64 v30; // [rsp+90h] [rbp-11h] BYREF
  __int64 v31; // [rsp+98h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-1h] BYREF
  PVOID UserData; // [rsp+B0h] [rbp+Fh] BYREF
  int v34; // [rsp+B8h] [rbp+17h]
  int v35; // [rsp+BCh] [rbp+1Bh]
  void *v36; // [rsp+C0h] [rbp+1Fh]
  int v37; // [rsp+C8h] [rbp+27h]
  int v38; // [rsp+CCh] [rbp+2Bh]

  v1 = *((_DWORD *)this + 135);
  v2 = 0;
  v3 = *((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  v6 = RtlGetActiveConsoleId() == *(_DWORD *)(v3 + 88);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( !Block )
  {
    v8 = operator new(0x28uLL);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0;
      *((_BYTE *)v8 + 4) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    Block = v9;
    if ( v9 )
    {
      if ( (unsigned int)dword_1400C2758 > 4 )
        EtwEventActivityIdControl(3u, (LPGUID)(v9 + 2));
      else
        *(_OWORD *)(v9 + 2) = 0LL;
      *v9 = 1;
      if ( (unsigned int)dword_1400C2758 > 4 )
      {
        v11 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v9);
        EventDescriptor.Keyword = 0LL;
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v34 = *(unsigned __int16 *)EventInformation;
        v36 = &unk_1400A9EF9;
        v35 = 2;
        v37 = 42;
        v38 = 1;
        v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          &EventDescriptor,
          (LPCGUID)(v9 + 2),
          v11,
          2u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    v7 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v7 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v7 + 28) & 0x20) == 0 || *((_BYTE *)v7 + 25) < 5u )
      goto LABEL_17;
    v12 = 195LL;
LABEL_32:
    WPP_SF_(*((_QWORD *)v7 + 2), v12, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    goto LABEL_17;
  }
  if ( !v6 )
  {
    v2 = -1073741637;
    if ( v7 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v7 + 28) & 0x20) == 0 || *((_BYTE *)v7 + 25) < 5u )
      goto LABEL_17;
    v12 = 196LL;
    goto LABEL_32;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed(this);
  *((_DWORD *)this + 156) = IsGoodbyeAllowed;
  *((_DWORD *)this + 157) = 1;
  if ( IsGoodbyeAllowed )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 198LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    }
    v14 = (_QWORD *)((char *)this + 544);
    *((_QWORD *)this + 68) = 30000LL;
    *((_DWORD *)this + 141) = 0;
    *((_DWORD *)this + 140) = 0;
    CUser::GetUserPresenceMonitorConfiguration(v13, (unsigned __int64 *)this + 68, (int *)this + 141);
    v15 = NaDynamicLockStart();
    v2 = v15;
    if ( v15 >= 0 )
    {
      *((_DWORD *)this + 134) = 1;
      v19 = CUser::SubscribeForDisplayRequestActivity(this);
      if ( v19 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          200LL,
          &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
          (unsigned int)v19);
      }
      v2 = CUser::SubscribeForUserPresenceMonitoring(this);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            201LL,
            &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
            (unsigned int)v2);
        }
        v2 = 0;
      }
      *((_QWORD *)this + 69) = GetTickCount64() + *v14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 202LL);
      }
      if ( *((_QWORD *)this + 72)
        || (v2 = TpAllocTimer((PTP_TIMER *)this + 72, CUser::UserPresenceCallback, this, 0LL), v2 >= 0) )
      {
        v20 = (_TP_TIMER *)*((_QWORD *)this + 72);
        DueTime.QuadPart = -10000LL * *v14;
        TpSetTimer(v20, &DueTime, 0, 0);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
        }
        *((_DWORD *)this + 135) = 2;
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          203LL,
          &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
          (unsigned int)v2);
      }
    }
    else
    {
      v16 = v15;
      v5 = 458752;
      v17 = v15;
      if ( (v15 & 0x1FFF0000) == 0x70000 )
        v17 = (unsigned __int16)v15;
      v18 = v15 & 0x1FFF0000;
      if ( v17 > 0 )
      {
        if ( v18 == 458752 )
          LOWORD(v2) = v16;
        v2 = (unsigned __int16)v2 | 0xC0070000;
      }
      else if ( v18 == 458752 )
      {
        v2 = (unsigned __int16)v2;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          199LL,
          &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
          (unsigned int)v2);
      }
    }
  }
  else
  {
    v2 = -1073741637;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v12 = 197LL;
      goto LABEL_32;
    }
  }
LABEL_17:
  if ( Block
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v21 = *(_DWORD *)(*((_QWORD *)this + 9) + 88LL);
    v25 = *((_DWORD *)this + 141);
    v30 = *((_QWORD *)this + 68);
    v26 = *((_DWORD *)this + 156);
    v27 = v21;
    v24 = v2;
    v22 = v6;
    v23[0] = v1 != 0;
    v31 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1400C2758,
      (unsigned int)&unk_1400A9E2D,
      (_DWORD)Block + 8,
      v5,
      (__int64)&v31,
      (__int64)v23,
      (__int64)&v27,
      (__int64)&v22,
      (__int64)&v26,
      (__int64)&v30,
      (__int64)&v25,
      (__int64)&v24);
  }
  if ( v2 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
