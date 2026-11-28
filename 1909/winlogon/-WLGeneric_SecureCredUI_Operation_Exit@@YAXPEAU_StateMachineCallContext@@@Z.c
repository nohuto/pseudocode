/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140030F80 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140068CE4 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140069648 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400697E8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082328 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140082384 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 */

void __fastcall WLGeneric_SecureCredUI_Operation_Exit(struct _StateMachineCallContext *a1)
{
  struct _WINLOGON_JOB **v2; // rbx
  __int64 v3; // r8
  DWORD LastError; // eax
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  struct _WINLOGON_JOB *v7; // rcx
  struct _WINLOGON_JOB **v8; // [rsp+38h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
  }
  v8 = 0LL;
  WlStateMachine_Exit_GetContext(a1, (void **)&v8);
  WlStateMachine_Execute_SetContext(a1, 0LL);
  v2 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    }
    SetEvent(v2[1]);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids, 2);
    }
    if ( !(unsigned int)WaitForJob(*v2, 0x7D0u, v3)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
    }
    if ( (unsigned int)TerminateJob(*v2, 0x3E3u) )
      goto LABEL_34;
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v6 = 32;
LABEL_33:
    WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids, LastError);
LABEL_34:
    if ( v2 )
    {
      if ( *v2 )
        DeletepJob((LPVOID *)v2, 0);
      v7 = v2[1];
      if ( v7 )
        CloseHandle(v7);
      UHHeapFree((LPVOID *)&v8);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
  }
  LastError = AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((HANDLE *)a1 + 4));
  if ( LastError )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 34;
      goto LABEL_33;
    }
  }
}
