/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005BE84
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140050734 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005C560 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005C620 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005C6E0 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140013530 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002804C (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     MprNotifyAppStart @ 0x140030B58 (MprNotifyAppStart.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400535B8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140053BF8 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140053F0C (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     MprChangePasswordNotify @ 0x14006BB4C (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v5; // rdi
  __int64 v6; // rcx
  int started; // r9d
  CSession *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rsi
  void *v11; // rax
  void *v12; // rbx
  void *v13; // rcx
  _PROCESS_INFORMATION hObject; // [rsp+28h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+50h] [rbp+8h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(&hObject, 0, sizeof(hObject));
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v5 )
    goto LABEL_41;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_005039a6972d37871f7716edbb226b59_Traceguids);
    }
    goto LABEL_41;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   (int *)&v16);
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_005039a6972d37871f7716edbb226b59_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!(_DWORD)v16 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_41;
  started = MprNotifyAppStart(v6, &hObject);
  if ( started == 21 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 23;
LABEL_20:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_005039a6972d37871f7716edbb226b59_Traceguids, started);
LABEL_21:
    IsKnownAuthenticationPackage = 0;
    goto LABEL_41;
  }
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 24;
    goto LABEL_20;
  }
  started = StartProcessInJob(&hObject, 0, (LPVOID *)&g_pJob);
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 25;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v5 + 16);
  v11 = WLAlloc(*(unsigned __int16 *)(v10 + 8) + 2LL);
  v12 = v11;
  v16 = v11;
  if ( v11 )
  {
    memcpy_0(v11, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v10 + 16)), *(unsigned __int16 *)(v10 + 8));
    v13 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v13 = v12;
    IsKnownAuthenticationPackage = MprChangePasswordNotify(v13, v5, (unsigned int)(a2 != 0) + 2);
    UHHeapFree(&v16);
    if ( IsKnownAuthenticationPackage
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_005039a6972d37871f7716edbb226b59_Traceguids,
        IsKnownAuthenticationPackage);
    }
  }
  else
  {
    IsKnownAuthenticationPackage = 8;
  }
LABEL_41:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob((LPVOID *)&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject.hProcess )
    CloseHandle(hObject.hProcess);
  if ( hObject.hThread )
    CloseHandle(hObject.hThread);
  return IsKnownAuthenticationPackage;
}
