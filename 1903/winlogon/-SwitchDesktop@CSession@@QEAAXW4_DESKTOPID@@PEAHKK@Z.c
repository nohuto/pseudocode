/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0
 * Callers:
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140006A00 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CC54 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WinMain @ 0x140022310 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140027B3C (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140034D38 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005E3F0 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E420 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E800 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005EF00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005F8C8 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140064570 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C6E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D520 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140070338 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14007284C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140026BF4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14005D8FC (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x1400604C8 (WPP_SF_q.c)
 *     WPP_SF_qS @ 0x14006FED0 (WPP_SF_qS.c)
 *     WPP_SF_qL @ 0x14007370C (WPP_SF_qL_ea_14007370C.c)
 */

int *__fastcall CSession::SwitchDesktop(__int64 a1, DWORD a2, int *a3, unsigned int a4, unsigned int a5)
{
  int v8; // esi
  int v9; // ecx
  int v10; // eax
  HDESK v11; // r15
  DWORD v12; // edi
  HANDLE ProcessHeap; // rax
  wchar_t *v14; // rdi
  HANDLE v15; // rax
  HDESK v16; // r15
  CMachine *v17; // rcx
  unsigned int v18; // edi
  __int64 v20; // rcx
  const struct _TlgProvider_t *v21; // r10
  HDESK v22; // rsi
  DWORD v23; // edi
  HANDLE v24; // rax
  void *v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rdx
  HDESK v28; // rcx
  DWORD LastError; // eax
  DWORD v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  DWORD v33; // eax
  int *result; // rax
  HDESK v35; // rcx
  int v36; // [rsp+30h] [rbp-108h]
  int v37; // [rsp+34h] [rbp-104h] BYREF
  DWORD nLengthNeeded; // [rsp+38h] [rbp-100h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-FCh] BYREF
  DWORD lpnLengthNeeded; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD v41[2]; // [rsp+48h] [rbp-F0h] BYREF
  wchar_t *v42; // [rsp+50h] [rbp-E8h] BYREF
  void *v43; // [rsp+58h] [rbp-E0h] BYREF
  int v44; // [rsp+60h] [rbp-D8h]
  unsigned int v45; // [rsp+64h] [rbp-D4h]
  int v46; // [rsp+68h] [rbp-D0h]
  DWORD v47; // [rsp+70h] [rbp-C8h]
  HDESK v48; // [rsp+78h] [rbp-C0h]
  __int64 v49; // [rsp+80h] [rbp-B8h]
  int v50; // [rsp+88h] [rbp-B0h]
  __int64 v51; // [rsp+90h] [rbp-A8h] BYREF
  int *v52; // [rsp+98h] [rbp-A0h]
  char pData[32]; // [rsp+A0h] [rbp-98h] BYREF
  DWORD *p_lpnLengthNeeded; // [rsp+C0h] [rbp-78h]
  __int64 v55; // [rsp+C8h] [rbp-70h]
  int *v56; // [rsp+D0h] [rbp-68h]
  __int64 v57; // [rsp+D8h] [rbp-60h]
  __int64 *v58; // [rsp+E0h] [rbp-58h]
  __int64 v59; // [rsp+E8h] [rbp-50h]

  v52 = a3;
  v49 = a1;
  v47 = a2;
  v37 = 87;
  v8 = 0;
  v9 = 0;
  v36 = 0;
  v10 = *(_DWORD *)(a1 + 144);
  if ( v10 == a2 )
  {
    v37 = 0;
    goto LABEL_82;
  }
  if ( v10 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v11 = OpenInputDesktop(0, 0, 0x2000000u);
    *(_QWORD *)(a1 + 112) = v11;
    v36 = 1;
    nLengthNeeded = 0;
    v44 = 0;
    v42 = 0LL;
    GetUserObjectInformationW(v11, 2, 0LL, 0, &nLengthNeeded);
    if ( nLengthNeeded )
    {
      v12 = nLengthNeeded;
      ProcessHeap = GetProcessHeap();
      v14 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v12);
      v42 = v14;
      if ( v14 && GetUserObjectInformationW(v11, 2, v14, nLengthNeeded, &lpnLengthNeeded) )
      {
        v44 = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_qS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
            *(_QWORD *)(a1 + 112),
            (__int64)v14);
        }
        if ( !_wcsicmp(v14, L"Disconnected") || !_wcsicmp(v14, L"Winlogon") || !_wcsicmp(v14, L"Screen-saver") )
        {
          CloseDesktop(*(HDESK *)(a1 + 112));
          v36 = 0;
          *(_QWORD *)(a1 + 112) = 0LL;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
          }
        }
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v14);
        v42 = 0LL;
      }
      else if ( v14 )
      {
        UHHeapFree(&v42);
      }
    }
  }
  if ( !a2 )
  {
    v16 = *(HDESK *)(a1 + 128);
    v48 = v16;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_15;
    }
    v27 = 37LL;
    goto LABEL_62;
  }
  if ( a2 == 1 )
  {
    v16 = *(HDESK *)(a1 + 136);
    v48 = v16;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_15;
    }
    v27 = 39LL;
    goto LABEL_62;
  }
  if ( a2 != 2 )
    goto LABEL_30;
  v16 = *(HDESK *)(a1 + 112);
  if ( !v16 )
    v16 = *(HDESK *)(a1 + 120);
  v48 = v16;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v27 = 38LL;
LABEL_62:
    WPP_SF_q(*((_QWORD *)v17 + 2), v27, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v16);
  }
LABEL_15:
  v18 = 0;
  v45 = 0;
  while ( !(a4 ? SwitchDesktopWithFade(v16, a4, a5) : SwitchDesktop(v16)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        LastError,
        a4);
    }
    if ( v18 < 0xA )
      v45 = ++v18;
    Sleep(100 * v18);
  }
  v37 = 0;
  v21 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WinlogonProvider>::get(
                                            v20,
                                            lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                                        + 8);
  if ( *(_DWORD *)v21 > 5u
    && (*((_QWORD *)v21 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v21 + 3) & 0x400000000000LL) == *((_QWORD *)v21 + 3) )
  {
    lpnLengthNeeded = a2;
    p_lpnLengthNeeded = &lpnLengthNeeded;
    v55 = 4LL;
    v56 = &v37;
    v57 = 4LL;
    v51 = 0x1000000LL;
    v58 = &v51;
    v59 = 8LL;
    TlgWrite(v21, &unk_14009B468, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v37 )
    goto LABEL_30;
  v43 = 0LL;
  v22 = OpenInputDesktop(0, 0, 0x2000000u);
  if ( v22 )
  {
    nLength = 0;
    v46 = 0;
    v43 = 0LL;
    GetUserObjectInformationW(v22, 2, 0LL, 0, &nLength);
    if ( nLength )
    {
      v23 = nLength;
      v24 = GetProcessHeap();
      v25 = HeapAlloc(v24, 8u, v23);
      v43 = v25;
      if ( v25 && GetUserObjectInformationW(v22, 2, v25, nLength, &lpnLengthNeeded) )
      {
        v46 = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
        }
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v25);
        v43 = 0LL;
LABEL_28:
        CloseDesktop(v22);
        goto LABEL_29;
      }
      if ( v25 )
        UHHeapFree(&v43);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v30 = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v31, v32, v22, v30);
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v33 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v33);
  }
LABEL_29:
  v8 = 1;
  v50 = 1;
  *(_DWORD *)(a1 + 144) = a2;
  if ( a2 == 2 )
  {
    UnlockWindowStation(*(_QWORD *)(a1 + 96));
    v28 = *(HDESK *)(a1 + 112);
    if ( v28 )
    {
      CloseDesktop(v28);
      *(_QWORD *)(a1 + 112) = 0LL;
      v9 = 0;
      goto LABEL_82;
    }
  }
LABEL_30:
  v9 = v36;
LABEL_82:
  if ( v37 )
  {
    if ( v9 )
    {
      v35 = *(HDESK *)(a1 + 112);
      if ( v35 )
      {
        CloseDesktop(v35);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
  }
  if ( v37 )
  {
    v41[0] = v37;
    v41[1] = a2;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v41, 0);
  }
  result = v52;
  if ( v52 )
    *v52 = v8;
  return result;
}
