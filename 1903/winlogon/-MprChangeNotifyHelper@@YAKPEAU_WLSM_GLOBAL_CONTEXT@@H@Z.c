/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E514
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14005C668 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EC10 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ECD0 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ED90 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     MprNotifyAppStart @ 0x14001286C (MprNotifyAppStart.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400154D4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400250D4 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140038D34 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140060504 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140060B4C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140060E68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     MprChangePasswordNotify @ 0x1400815C0 (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int IsKnownAuthenticationPackage; // r9d
  int started; // r9d
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rsi
  void *v11; // rax
  void *v12; // rdi
  void *v13; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF
  LPVOID v18; // [rsp+78h] [rbp+20h] BYREF

  v16 = 13;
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
                                   &v17);
  v16 = IsKnownAuthenticationPackage;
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
  if ( *(_DWORD *)(v4 + 4) != 255 && (!v17 || **(_DWORD **)(v4 + 16) != 7) )
    goto LABEL_41;
  started = MprNotifyAppStart(v5, hObject);
  v16 = started;
  if ( started == 21 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 23;
LABEL_20:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids, started);
LABEL_21:
    v16 = 0;
    goto LABEL_41;
  }
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 24;
    goto LABEL_20;
  }
  started = StartProcessInJob(hObject, 0, (LPVOID *)&g_pJob);
  v16 = started;
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 25;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v4 + 16);
  v11 = WLAlloc(*(unsigned __int16 *)(v10 + 8) + 2LL);
  v12 = v11;
  v18 = v11;
  if ( v11 )
  {
    memcpy_0(v11, (const void *)(*(_QWORD *)(v4 + 16) + *(_QWORD *)(v10 + 16)), *(unsigned __int16 *)(v10 + 8));
    v13 = 0LL;
    if ( *(_DWORD *)(v4 + 4) == 255 )
      v13 = v12;
    v16 = MprChangePasswordNotify(v13, v4, (unsigned int)(a2 != 0) + 2);
    v17 = 1;
    WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>((char *)&v17, (__int64)&v16);
    UHHeapFree(&v18);
    if ( v16
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
        v16);
    }
  }
  else
  {
    v16 = 8;
  }
LABEL_41:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob((LPVOID *)&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  return v16;
}
