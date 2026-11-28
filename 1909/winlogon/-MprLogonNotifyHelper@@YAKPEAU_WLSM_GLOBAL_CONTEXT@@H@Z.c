/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140011628
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F1D0 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077630 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     MprNotifyAppStart @ 0x140011A7C (MprNotifyAppStart.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400146E4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024384 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x14004D3B4 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140068CE4 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006932C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140069648 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140077060 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x140080124 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x140089FD4 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // r14
  void *v5; // r12
  unsigned int v6; // r13d
  CMachine *v7; // rcx
  unsigned int IsKnownAuthenticationPackage; // eax
  unsigned int v9; // edx
  int v10; // eax
  _DWORD *v11; // rax
  unsigned int started; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  CUser *v15; // rsi
  void *v17; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v18[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-58h]
  struct _PROCESS_INFORMATION hObject[3]; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+B0h] [rbp+18h] BYREF
  int v25; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 13;
  memset(hObject, 0, 24);
  v20 = 0LL;
  v21 = 0LL;
  v19 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  v4 = v19;
  v5 = 0LL;
  v17 = 0LL;
  v6 = 0;
  v24 = 0;
  if ( !v19 )
    goto LABEL_54;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
LABEL_54:
      v7 = WPP_GLOBAL_Control;
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v19 + 4),
                                   &v25);
  v23 = IsKnownAuthenticationPackage;
  if ( !IsKnownAuthenticationPackage )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        &WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
        **(unsigned int **)(v19 + 16));
      v7 = WPP_GLOBAL_Control;
    }
    v9 = **(_DWORD **)(v19 + 16);
    if ( v9 <= 0xF )
    {
      v10 = 41280;
      if ( _bittest(&v10, v9) )
      {
        MprConvertSmartCardToInteractive(a1, a2, &v17, &v24);
        v5 = v17;
        v6 = v24;
        v7 = WPP_GLOBAL_Control;
      }
    }
    if ( !v25 )
      goto LABEL_55;
    v11 = *(_DWORD **)(v4 + 16);
    if ( *v11 != 2 && *v11 != 7 )
      goto LABEL_55;
    started = MprNotifyAppStart(v7, hObject);
    v23 = started;
    v13 = 21LL;
    if ( started == 21 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 15LL;
      goto LABEL_48;
    }
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 16LL;
    }
    else
    {
      started = StartProcessInJob(hObject, 0, &g_pJob);
      v23 = started;
      if ( started )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_49;
        }
        v14 = 17LL;
      }
      else
      {
        if ( a2 )
          v15 = (CUser *)*((_QWORD *)a1 + 5);
        else
          v15 = (CUser *)*((_QWORD *)a1 + 4);
        v18[0] = *((_DWORD *)v15 + 32);
        v18[1] = *((_DWORD *)v15 + 33);
        v23 = MprLogonNotify(v4, v18, &v20);
        v25 = 0;
        WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v25, &v23);
        if ( v23 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_49;
          }
          v14 = 19LL;
          v13 = v23;
          goto LABEL_48;
        }
        if ( !v21 )
          goto LABEL_54;
        v23 = CUser::SetMprLogonScripts(v15, v21);
        MemoryFree(v21);
        started = v23;
        if ( !v23 )
          goto LABEL_54;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_49:
          v23 = 0;
          goto LABEL_55;
        }
        v14 = 18LL;
      }
    }
    v13 = started;
LABEL_48:
    WPP_SF_d(*((_QWORD *)v7 + 2), v14, &WPP_e7b559282d123d400a13269a63dc4c51_Traceguids, v13);
    v7 = WPP_GLOBAL_Control;
    goto LABEL_49;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_54;
  }
LABEL_55:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v7 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
    v7 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v7 + 2), 20LL, &WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
    MemoryFree(*(void **)(v4 + 16));
    *(_QWORD *)(v4 + 16) = v5;
    *(_DWORD *)(v4 + 8) = v6;
  }
  return v23;
}
