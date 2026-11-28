/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140046894
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140001AD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     TraceLoggingProviderEnabled @ 0x14000C494 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14004333C (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140043F0C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400473F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140047600 (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x1400476DC (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x140048C9C (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r14d
  CSession *v3; // rcx
  bool IsBoundToConsole; // r15
  CMachine *v5; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  const GUID *v8; // r9
  unsigned __int16 v9; // dx
  BOOL IsGoodbyeAllowed; // eax
  CUser *v11; // rcx
  _QWORD *v12; // rsi
  int v13; // eax
  int v14; // r9d
  unsigned int v15; // eax
  int v16; // eax
  int v17; // eax
  NTSTATUS v18; // eax
  _TP_TIMER *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rax
  int v22; // ecx
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  bool v24; // [rsp+3Ch] [rbp-CCh] BYREF
  bool v25; // [rsp+3Dh] [rbp-CBh] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-C0h] BYREF
  char v28[32]; // [rsp+58h] [rbp-B0h] BYREF
  bool *v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  bool *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  char *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  char *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  char *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  int *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 125);
  v23 = 0;
  v3 = (CSession *)*((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  IsBoundToConsole = CSession::IsBoundToConsole(v3);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB9u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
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
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0LL) )
        EtwEventActivityIdControl(3u, (LPGUID)(v7 + 2));
      else
        *((_QWORD *)v7 + 1) = 0LL;
      *v7 = 1;
      if ( hProvider > 4u )
      {
        if ( !*((_BYTE *)v7 + 4) || (v8 = (const GUID *)(v7 + 6), !v7[6]) && !v7[7] && !v7[8] && !v7[9] )
          v8 = 0LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140076760,
          (LPCGUID)(v7 + 2),
          v8,
          2u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v5 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 5u )
    {
      v9 = 186;
LABEL_27:
      WPP_SF_(*((_QWORD *)v5 + 2), v9, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
  }
  else if ( IsBoundToConsole )
  {
    IsGoodbyeAllowed = CUser::IsGoodbyeAllowed(this);
    *((_DWORD *)this + 146) = IsGoodbyeAllowed;
    *((_DWORD *)this + 147) = 1;
    if ( IsGoodbyeAllowed )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBDu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      }
      v12 = (_QWORD *)((char *)this + 504);
      *((_DWORD *)this + 130) = 0;
      *((_QWORD *)this + 63) = 30000LL;
      *((_DWORD *)this + 131) = 0;
      CUser::GetUserPresenceMonitorConfiguration(v11, (unsigned __int64 *)this + 63, (int *)this + 131);
      v13 = NaDynamicLockStart();
      if ( v13 >= 0 )
      {
        *((_DWORD *)this + 124) = 1;
        v16 = CUser::SubscribeForDisplayRequestActivity(this);
        v23 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBFu,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
              v16);
          }
          v23 = 0;
        }
        v17 = CUser::SubscribeForUserPresenceMonitoring(this);
        v23 = v17;
        if ( v17 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xC0u,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
              v17);
          }
          v23 = 0;
        }
        *((_QWORD *)this + 64) = GetTickCount64() + *v12;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL);
        }
        if ( *((_QWORD *)this + 67)
          || (v18 = TpAllocTimer((PTP_TIMER *)this + 67, CUser::UserPresenceCallback, this, 0LL), v23 = v18, v18 >= 0) )
        {
          v19 = (_TP_TIMER *)*((_QWORD *)this + 67);
          DueTime.QuadPart = -10000LL * *v12;
          TpSetTimer(v19, &DueTime, 0, 0);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xC3u,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
          }
          *((_DWORD *)this + 125) = 2;
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC2u,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            v18);
        }
      }
      else
      {
        v14 = (unsigned __int16)v13;
        v15 = (unsigned __int16)v13 | 0xC0070000;
        if ( v14 )
          v14 = v15;
        v23 = v14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBEu,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            v14);
        }
      }
    }
    else
    {
      v23 = -1073741637;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v9 = 188;
        goto LABEL_27;
      }
    }
  }
  else
  {
    v23 = -1073741637;
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 5u )
    {
      v9 = 187;
      goto LABEL_27;
    }
  }
  if ( Block && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v24 = v1 != 0;
    v29 = &v24;
    v21 = *((_QWORD *)this + 9);
    v30 = 1LL;
    v22 = *(_DWORD *)(v21 + 88);
    v31 = &v26;
    v33 = &v25;
    v35 = (char *)this + 584;
    v37 = (char *)this + 504;
    v39 = (char *)this + 524;
    v41 = &v23;
    LODWORD(v26) = v22;
    v32 = 4LL;
    v25 = IsBoundToConsole;
    v34 = 1LL;
    v36 = 4LL;
    v38 = 8LL;
    v40 = 4LL;
    v42 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400766AF,
      (LPCGUID)(v20 + 8),
      0LL,
      9u,
      (EVENT_DATA_DESCRIPTOR *)v28);
  }
  if ( v23 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
