/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E1A8
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019D0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140038E10 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14000DC20 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E410 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140035630 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1400388EC (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_TlgP.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140076940 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140077B98 (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140077C7C (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x1400789FC (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r14d
  __int64 v2; // rbx
  bool v4; // r15
  CMachine *v5; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  BOOL IsGoodbyeAllowed; // eax
  const GUID *v9; // rax
  __int64 v10; // rdx
  CUser *v11; // rcx
  _QWORD *v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  _TP_TIMER *v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  NTSTATUS v21; // [rsp+38h] [rbp-D0h] BYREF
  bool v22; // [rsp+3Ch] [rbp-CCh] BYREF
  bool v23; // [rsp+3Dh] [rbp-CBh] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  void *UserData; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+70h] [rbp-98h]
  int v30; // [rsp+74h] [rbp-94h]
  void *v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  char v34[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  bool *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  __int64 *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  bool *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  char *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  char *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  NTSTATUS *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]

  v1 = *((_DWORD *)this + 135);
  v2 = *((_QWORD *)this + 9);
  v21 = 0;
  DueTime.QuadPart = 0LL;
  v4 = RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !Block )
  {
    v6 = operator new(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0;
      *((_BYTE *)v6 + 4) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    Block = v7;
    if ( v7 )
    {
      if ( hProvider > 4u )
      {
        EtwEventActivityIdControl(3u, (LPGUID)(v7 + 2));
      }
      else
      {
        *((_QWORD *)v7 + 1) = 0LL;
        *((_QWORD *)v7 + 2) = 0LL;
      }
      *v7 = 1;
      if ( hProvider > 4u )
      {
        v9 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_TlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v7);
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData = off_1400B2708;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        v29 = *(unsigned __int16 *)off_1400B2708;
        v31 = &unk_14009B804;
        v30 = 2;
        v32 = 42;
        v33 = 1;
        LODWORD(v25) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v7 + 2), v9, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    v5 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v5 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x20) == 0 || *((_BYTE *)v5 + 25) < 5u )
      goto LABEL_17;
    v10 = 194LL;
LABEL_32:
    WPP_SF_(*((_QWORD *)v5 + 2), v10, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    goto LABEL_17;
  }
  if ( !v4 )
  {
    v21 = -1073741637;
    if ( v5 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x20) == 0 || *((_BYTE *)v5 + 25) < 5u )
      goto LABEL_17;
    v10 = 195LL;
    goto LABEL_32;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed(this);
  *((_DWORD *)this + 156) = IsGoodbyeAllowed;
  *((_DWORD *)this + 157) = 1;
  if ( IsGoodbyeAllowed )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    }
    v12 = (_QWORD *)((char *)this + 544);
    *((_DWORD *)this + 140) = 0;
    *((_QWORD *)this + 68) = 30000LL;
    *((_DWORD *)this + 141) = 0;
    CUser::GetUserPresenceMonitorConfiguration(v11, (unsigned __int64 *)this + 68, (int *)this + 141);
    v13 = NaDynamicLockStart();
    v14 = (unsigned int)v13;
    if ( v13 >= 0 )
    {
      *((_DWORD *)this + 134) = 1;
      v16 = CUser::SubscribeForDisplayRequestActivity(this);
      v21 = v16;
      if ( v16 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          199LL,
          &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
          (unsigned int)v16);
      }
      v17 = CUser::SubscribeForUserPresenceMonitoring(this);
      v21 = v17;
      if ( v17 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            200LL,
            &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
            (unsigned int)v17);
        }
        v21 = 0;
      }
      *((_QWORD *)this + 69) = GetTickCount64() + *v12;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 201LL);
      }
      if ( *((_QWORD *)this + 72)
        || (v21 = TpAllocTimer((PTP_TIMER *)this + 72, CUser::UserPresenceCallback, this, 0LL), v21 >= 0) )
      {
        v18 = (_TP_TIMER *)*((_QWORD *)this + 72);
        DueTime.QuadPart = -10000LL * *v12;
        TpSetTimer(v18, &DueTime, 0, 0);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 203LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
        }
        *((_DWORD *)this + 135) = 2;
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          202LL,
          &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
          (unsigned int)v21);
      }
    }
    else
    {
      v15 = v13;
      if ( (v13 & 0x1FFF0000) == 0x70000 )
        v15 = (unsigned __int16)v13;
      if ( v15 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0xC0070000;
      }
      else if ( (v13 & 0x1FFF0000) == 0x70000 )
      {
        v14 = (unsigned __int16)v13;
      }
      v21 = v14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 198LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v14);
      }
    }
  }
  else
  {
    v21 = -1073741637;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v10 = 196LL;
      goto LABEL_32;
    }
  }
LABEL_17:
  if ( Block
    && hProvider > 5u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v25 = 0x1000000LL;
    v35 = &v25;
    v37 = &v22;
    v19 = *((_QWORD *)this + 9);
    v36 = 8LL;
    v22 = v1 != 0;
    v38 = 1LL;
    v20 = *(_DWORD *)(v19 + 88);
    v39 = &v24;
    v41 = &v23;
    v43 = (char *)this + 624;
    v45 = (char *)this + 544;
    v47 = (char *)this + 564;
    v49 = &v21;
    LODWORD(v24) = v20;
    v40 = 4LL;
    v23 = v4;
    v42 = 1LL;
    v44 = 4LL;
    v46 = 8LL;
    v48 = 4LL;
    v50 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14009B738,
      (LPCGUID)((char *)Block + 8),
      0LL,
      0xAu,
      (EVENT_DATA_DESCRIPTOR *)v34);
  }
  if ( v21 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
