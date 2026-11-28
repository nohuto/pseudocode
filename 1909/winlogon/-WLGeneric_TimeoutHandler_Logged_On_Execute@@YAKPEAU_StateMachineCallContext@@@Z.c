/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400014BC (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023EA0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002C700 (-AsyncLogoff@@YAKK@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140047BA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400669EC (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140066AD8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400697E8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140078B18 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14007AFF8 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14007B674 (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082328 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  DWORD v4; // r12d
  int v5; // esi
  __int64 v6; // r13
  int InactivitySettings; // eax
  void *v8; // rax
  unsigned int v9; // r15d
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  unsigned int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r12d
  struct _StateMachineSignalData *v17; // rdx
  __int64 v18; // rcx
  int v20; // [rsp+30h] [rbp-2D8h]
  int v21; // [rsp+38h] [rbp-2D0h]
  BOOL v22; // [rsp+3Ch] [rbp-2CCh]
  struct _WINLOGON_JOB *v23; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD TickCount; // [rsp+48h] [rbp-2C0h]
  int v25; // [rsp+4Ch] [rbp-2BCh]
  struct _StateMachineCallContext *v26; // [rsp+50h] [rbp-2B8h]
  BOOL v27; // [rsp+58h] [rbp-2B0h]
  _DWORD v28[2]; // [rsp+60h] [rbp-2A8h] BYREF
  LPVOID v29; // [rsp+68h] [rbp-2A0h] BYREF
  int v30; // [rsp+70h] [rbp-298h]
  __int64 v31; // [rsp+78h] [rbp-290h] BYREF
  __int64 v32; // [rsp+80h] [rbp-288h]
  __int64 v33; // [rsp+88h] [rbp-280h]
  _DWORD v34[2]; // [rsp+90h] [rbp-278h] BYREF
  char *v35; // [rsp+98h] [rbp-270h]
  int v36; // [rsp+A0h] [rbp-268h]
  unsigned int v37; // [rsp+B0h] [rbp-258h] BYREF
  int v38; // [rsp+B4h] [rbp-254h]
  char v39; // [rsp+BCh] [rbp-24Ch] BYREF

  v26 = a1;
  v2 = 0;
  v23 = 0LL;
  v3 = 12;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  memset_0(&v37, 0, 0x224uLL);
  TickCount = 0;
  v4 = 0;
  v21 = 0;
  v22 = 0;
  v5 = 0;
  v20 = 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v6 + 16), (struct _INACTIVITY_SETTINGS *)&v37);
  LODWORD(v32) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_80;
  }
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      v3 = 0;
      goto LABEL_31;
    }
    if ( v37 != 2 )
    {
      if ( v37 == 3 )
      {
        v20 = 1;
        v25 = 1;
        if ( !v38 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x20u,
              (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
          }
          goto LABEL_79;
        }
      }
      else
      {
        v3 = 12;
        if ( v37 != 4 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
              v37);
          }
          goto LABEL_80;
        }
      }
LABEL_31:
      if ( v37 == 1 || v37 > 3 )
      {
        v34[1] = 1;
        v34[0] = v37 == 4;
        v36 = 1;
        v35 = &v39;
        v13 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v34, &v23);
        if ( v13 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v11 = 35;
          v12 = v13;
LABEL_39:
          WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v12);
          goto LABEL_79;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(a1, v23);
        v14 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C2u);
        if ( v14
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
            v14);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v6, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v23, 0xFFFFFFFF) )
        {
          v4 = GetTickCount();
          v21 = 1;
        }
        else
        {
          v21 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
        }
        v22 = *((_QWORD *)v26 + 2) == 0LL;
        v27 = v22;
        v15 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C3u);
        if ( v15
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
            v15);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v6, 1u);
      }
      else
      {
        v28[1] = 1;
        v28[0] = 1;
        v30 = 1;
        v8 = WLAlloc(0x20uLL);
        v29 = v8;
        if ( !v8 )
        {
LABEL_79:
          v5 = v20;
          goto LABEL_80;
        }
        StringCchCopyW((unsigned __int16 *)v8, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v9 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v28, &v23);
        UHHeapFree(&v29);
        if ( v9 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v11 = 34;
          v12 = v9;
          goto LABEL_39;
        }
        WlStateMachine_Execute_SetContext(v26, v23);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v23, 1000 * v38) )
        {
          v20 = 0;
          v25 = 0;
          v3 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      }
      if ( v21 && v3 )
      {
        if ( v4 > TickCount )
          v16 = v4 - TickCount;
        else
          v16 = -1 - TickCount + v4;
        if ( v16 >= 1000 * v38 )
          LODWORD(v32) = 3;
        else
          v3 = 0;
      }
      goto LABEL_79;
    }
    v3 = 12;
    if ( v38 )
      goto LABEL_31;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
    }
    v3 = 0;
  }
LABEL_80:
  if ( v3 )
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*(_QWORD *)(v6 + 16), 2u, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v6 + 16));
  if ( !v22 )
  {
    if ( v5 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v17 = (struct _StateMachineSignalData *)&v31;
      v18 = 12LL;
    }
    else
    {
      v17 = 0LL;
      v18 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v18, v17);
  }
  return v2;
}
