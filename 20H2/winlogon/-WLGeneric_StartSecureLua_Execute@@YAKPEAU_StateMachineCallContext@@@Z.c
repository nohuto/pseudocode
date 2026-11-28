/*
 * XREFs of ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400799E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400162AC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x14006672C (WPP_SF_q.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082CC4 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_StartSecureLua_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  DWORD v3; // edi
  _RPC_ASYNC_STATE *v4; // rsi
  HANDLE v5; // rax
  void *v6; // r14
  DWORD LastError; // eax
  unsigned int v8; // ebx
  RPC_STATUS v9; // eax
  HWND WindowW; // rdi
  RPC_STATUS v11; // eax
  DWORD v12; // eax
  __int64 v13; // rdi
  CMachine *v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+50h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_DWORD *)a1 + 12);
  v4 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  v5 = OpenProcess(0x100011u, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    WlStateMachine_Execute_SetContext(a1, v5);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    v11 = RpcAsyncCompleteCall(v4, 0LL);
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
        v11);
    }
    v18 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v16);
    while ( 1 )
    {
      v12 = WaitForSingleObject(v6, 0x7D0u);
      if ( !v12 )
        break;
      if ( v12 != 258 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Cu,
            (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
            v12);
        }
        break;
      }
      v13 = *((_QWORD *)a1 + 2);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids,
          *((_QWORD *)a1 + 2));
        v14 = WPP_GLOBAL_Control;
      }
      if ( !v13 )
      {
        if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v14 + 2), 0x2Bu, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
        break;
      }
    }
    ToResetTimeout();
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
        LastError);
    }
    v9 = RpcAsyncAbortCall(v4, v8);
    if ( v9
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
        v9);
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
