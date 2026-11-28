/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140026A88 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140026B04 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002CEB8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     atexit @ 0x140035D7C (atexit.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x1400382AC (IsDwmpNotifyUserLogoffPresent.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x140057980 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  __int64 v3; // r14
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  int SessionProcess; // eax
  const EVENT_DESCRIPTOR *v12; // rcx
  int v13; // eax
  unsigned __int8 v14[4]; // [rsp+38h] [rbp-29h] BYREF
  int v15; // [rsp+3Ch] [rbp-25h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-19h] BYREF
  __int64 v18; // [rsp+50h] [rbp-11h] BYREF
  char pData[32]; // [rsp+58h] [rbp-9h] BYREF
  int *v20; // [rsp+78h] [rbp+17h]
  int v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+84h] [rbp+23h]
  __int64 *v23; // [rsp+88h] [rbp+27h]
  int v24; // [rsp+90h] [rbp+2Fh]
  int v25; // [rsp+94h] [rbp+33h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_DWORD *)a1 + 13);
  v5 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned int)CSession::QueryRemoteSessionType(v6) != 8 )
  {
    if ( v2 )
    {
      v7 = v2 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
            EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
          v8 = *(_QWORD *)(v5 + 32);
          if ( v8 )
            v3 = *(_QWORD *)(v8 + 136);
          v9 = DwmpNotifyUserLogon(v3);
          v15 = v9;
          if ( v9 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              61LL,
              &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids,
              (unsigned int)v9);
          }
          Context = 0LL;
          if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
          {
            Context = &qword_1400B7610;
            qword_1400B7610 = &wil::details::FeatureLogging::`vftable';
            CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
            atexit(lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)&qword_1400B7610,
              (const struct _TlgProvider_t *const)CallbackContext);
            InitOnceComplete(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &qword_1400B7610);
          }
          v10 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
          if ( *(_DWORD *)v10 > 5u
            && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
            && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
          {
            v22 = 0;
            v25 = 0;
            v20 = &v15;
            v23 = &v18;
            v21 = 4;
            v18 = 0x1000000LL;
            v24 = 8;
            TlgWrite(v10, &unk_14009B9AD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          if ( g_TraceRegHandle )
          {
            if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
              EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
          }
        }
        return;
      }
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      SessionProcess = DwmpCreateSessionProcess(v4);
      v15 = SessionProcess;
      if ( SessionProcess < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids,
          (unsigned int)SessionProcess);
      }
      v14[0] = v4 != 0;
      WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v14, (__int64)&v15);
      v12 = &WLEvt_DwmpCreateSessionProcess_Stop;
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v13 = DwmpTerminateSessionProcess(v4);
      v15 = v13;
      if ( v13 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          60LL,
          &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids,
          (unsigned int)v13);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>((__int64)&v15);
      v12 = &WLEvt_DwmpTerminateSessionProcess_Stop;
    }
    WLEventWrite(v12);
  }
}
