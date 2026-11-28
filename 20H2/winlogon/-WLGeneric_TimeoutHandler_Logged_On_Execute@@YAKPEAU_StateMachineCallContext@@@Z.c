/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400649C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400022D4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140006C58 (-AsyncLogoff@@YAKK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DD30 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400345A0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400643C4 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400644B8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400673BC (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140077D40 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14007A31C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14007A6BC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082CC4 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  int v4; // r13d
  int v5; // esi
  __int64 v6; // r15
  int InactivitySettings; // eax
  unsigned int v8; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  void *v12; // rax
  unsigned int v13; // r12d
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ecx
  struct _StateMachineSignalData *v17; // rdx
  __int64 v18; // rcx
  int v20; // [rsp+30h] [rbp-2D8h]
  BOOL v21; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v22; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD v23; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+4Ch] [rbp-2BCh]
  int v25; // [rsp+50h] [rbp-2B8h]
  BOOL v26; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v27; // [rsp+58h] [rbp-2B0h]
  _DWORD v28[2]; // [rsp+60h] [rbp-2A8h] BYREF
  LPVOID v29; // [rsp+68h] [rbp-2A0h] BYREF
  int v30; // [rsp+70h] [rbp-298h]
  _DWORD v31[2]; // [rsp+78h] [rbp-290h] BYREF
  char *v32; // [rsp+80h] [rbp-288h]
  int v33; // [rsp+88h] [rbp-280h]
  __int128 v34; // [rsp+90h] [rbp-278h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-268h]
  unsigned int v36; // [rsp+B0h] [rbp-258h] BYREF
  int v37; // [rsp+B4h] [rbp-254h]
  char v38; // [rsp+BCh] [rbp-24Ch] BYREF

  v27 = a1;
  v2 = 0;
  v22 = 0LL;
  v3 = 12;
  v34 = 0LL;
  v35 = 0LL;
  memset_0(&v36, 0, 0x224uLL);
  TickCount = 0;
  v23 = 0;
  v4 = 0;
  v21 = 0;
  v5 = 0;
  v20 = 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v6 + 16), (struct _INACTIVITY_SETTINGS *)&v36);
  DWORD2(v34) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_79;
  }
  if ( v36 )
  {
    if ( v36 == 1 )
    {
      v3 = 0;
      goto LABEL_31;
    }
    if ( v36 != 2 )
    {
      if ( v36 == 3 )
      {
        v20 = 1;
        v25 = 1;
        if ( !v37 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x20u,
              (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
          }
          goto LABEL_78;
        }
      }
      else
      {
        v3 = 12;
        if ( v36 != 4 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
              v36);
          }
          goto LABEL_79;
        }
      }
LABEL_31:
      if ( v36 == 1 || v36 > 3 )
      {
        v31[1] = 1;
        v31[0] = v36 == 4;
        v33 = 1;
        v32 = &v38;
        v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v31, &v22);
        if ( v8 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_78;
          }
          v10 = 35;
          v11 = v8;
          goto LABEL_44;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(a1, v22);
        v14 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C2u);
        if ( v14
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
            v14);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v6, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v22, 0xFFFFFFFF) )
        {
          v23 = GetTickCount();
          v4 = 1;
        }
        else
        {
          v4 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
        }
        v21 = *((_QWORD *)a1 + 2) == 0LL;
        v26 = v21;
        v15 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C3u);
        if ( v15
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
            v15);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v6, 1u);
      }
      else
      {
        v28[1] = 1;
        v28[0] = 1;
        v30 = 1;
        v12 = WLAlloc(0x20uLL);
        v29 = v12;
        if ( !v12 )
        {
LABEL_78:
          v5 = v20;
          goto LABEL_79;
        }
        StringCchCopyW((unsigned __int16 *)v12, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v13 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v28, &v22);
        UHHeapFree(&v29);
        if ( v13 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_78;
          }
          v10 = 34;
          v11 = v13;
LABEL_44:
          WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v11);
          goto LABEL_78;
        }
        WlStateMachine_Execute_SetContext(v27, v22);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v22, 1000 * v37) )
        {
          v20 = 0;
          v25 = 0;
          v3 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      }
      if ( v4 && v3 )
      {
        v16 = v23 - TickCount - 1;
        if ( v23 > TickCount )
          v16 = v23 - TickCount;
        if ( v16 >= 1000 * v37 )
          DWORD2(v34) = 3;
        else
          v3 = 0;
      }
      goto LABEL_78;
    }
    v3 = 12;
    if ( v37 )
      goto LABEL_31;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
    }
    v3 = 0;
  }
LABEL_79:
  if ( v3 )
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*(_QWORD *)(v6 + 16), 2u, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v6 + 16));
  if ( !v21 )
  {
    if ( v5 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v17 = (struct _StateMachineSignalData *)&v34;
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
