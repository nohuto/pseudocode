/*
 * XREFs of ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140082384 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     ?WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082410 (-WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

void __fastcall WLGeneric_StartSecureLua_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  void *v3; // rdx
  DWORD LastError; // eax
  DWORD v5; // eax
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hHandle = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
  WlStateMachine_Exit_GetContext(a1, &hHandle);
  if ( hHandle )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    }
    WlStateMachine_Exit_SetContext(a1, v3);
    if ( *((_DWORD *)a1 + 17) != 18
      && WaitForSingleObject(hHandle, 0)
      && !TerminateProcess(hHandle, 0x42Bu)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids,
        LastError);
    }
  }
  if ( WaitForSingleObject(*((HANDLE *)a1 + 4), 0xFFFFFFFF) == -1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids, v5);
  }
  if ( hHandle )
    CloseHandle(hHandle);
  WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
  EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
}
