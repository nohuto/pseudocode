/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14001159C (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B0C0 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B180 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B240 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140004888 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140016118 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140016998 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016CAC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002AAE4 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprChangePasswordNotify @ 0x1400573B8 (MprChangePasswordNotify.c)
 *     MprNotifyAppStart @ 0x1400576DC (MprNotifyAppStart.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rbx
  unsigned int IsKnownAuthenticationPackage; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int started; // r9d
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rsi
  void *v12; // rax
  void *v13; // rdi
  void *v14; // rcx
  struct _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  void *v19; // [rsp+78h] [rbp+20h] BYREF

  v17 = 13;
  memset(hObject, 0, 24);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v4 )
    goto LABEL_41;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
    }
    goto LABEL_41;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v4 + 4),
                                   &v18);
  v17 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v4 + 4) != 255 && (!v18 || **(_DWORD **)(v4 + 16) != 7) )
    goto LABEL_41;
  started = MprNotifyAppStart(v6, hObject, v7, IsKnownAuthenticationPackage);
  v17 = started;
  if ( started == 21 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 23;
LABEL_20:
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids, started);
LABEL_21:
    v17 = 0;
    goto LABEL_41;
  }
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 24;
    goto LABEL_20;
  }
  started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
  v17 = started;
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 25;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(v4 + 16);
  v12 = WLAlloc(*(unsigned __int16 *)(v11 + 8) + 2LL);
  v13 = v12;
  v19 = v12;
  if ( v12 )
  {
    memcpy_0(v12, (const void *)(*(_QWORD *)(v4 + 16) + *(_QWORD *)(v11 + 16)), *(unsigned __int16 *)(v11 + 8));
    v14 = 0LL;
    if ( *(_DWORD *)(v4 + 4) == 255 )
      v14 = v13;
    v17 = MprChangePasswordNotify(v14, v4, (unsigned int)(a2 != 0) + 2);
    v18 = 1;
    WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>((char *)&v18, (__int64)&v17);
    UHHeapFree(&v19);
    if ( v17
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
        v17);
    }
  }
  else
  {
    v17 = 8;
  }
LABEL_41:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  return v17;
}
