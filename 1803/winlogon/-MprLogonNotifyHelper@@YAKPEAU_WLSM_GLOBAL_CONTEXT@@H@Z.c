/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B300 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B3C0 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140004888 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140016118 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140016998 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016CAC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x14002A764 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002AAE4 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14004605C (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x14005761C (MprLogonNotify.c)
 *     MprNotifyAppStart @ 0x1400576DC (MprNotifyAppStart.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // r14
  void *v5; // r12
  unsigned int v6; // r13d
  CMachine *v7; // rcx
  int IsKnownAuthenticationPackage; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  int v12; // eax
  _DWORD *v13; // rax
  unsigned int started; // eax
  int v15; // r9d
  unsigned __int16 v16; // dx
  CUser *v17; // rsi
  void *v19; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v20[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-58h]
  struct _PROCESS_INFORMATION hObject[3]; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+18h] BYREF
  int v27; // [rsp+B8h] [rbp+20h] BYREF

  v25 = 13;
  memset(hObject, 0, 24);
  v22 = 0LL;
  v23 = 0LL;
  v21 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  v4 = v21;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0;
  v26 = 0;
  if ( !v21 )
    goto LABEL_54;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
LABEL_54:
      v7 = WPP_GLOBAL_Control;
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v21 + 4),
                                   &v27);
  v25 = IsKnownAuthenticationPackage;
  if ( !IsKnownAuthenticationPackage )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
        **(_DWORD **)(v21 + 16));
      v7 = WPP_GLOBAL_Control;
    }
    v11 = **(_DWORD **)(v21 + 16);
    if ( v11 <= 0xF )
    {
      v12 = 41280;
      if ( _bittest(&v12, v11) )
      {
        MprConvertSmartCardToInteractive(a1, a2, &v19, &v26);
        v5 = v19;
        v6 = v26;
        v7 = WPP_GLOBAL_Control;
      }
    }
    if ( !v27 )
      goto LABEL_55;
    v13 = *(_DWORD **)(v4 + 16);
    if ( *v13 != 2 && *v13 != 7 )
      goto LABEL_55;
    started = MprNotifyAppStart(v7, hObject, v9, v10);
    v25 = started;
    v15 = 21;
    if ( started == 21 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v16 = 15;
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
      v16 = 16;
    }
    else
    {
      started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
      v25 = started;
      if ( started )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_49;
        }
        v16 = 17;
      }
      else
      {
        if ( a2 )
          v17 = (CUser *)*((_QWORD *)a1 + 4);
        else
          v17 = (CUser *)*((_QWORD *)a1 + 3);
        v20[0] = *((_DWORD *)v17 + 32);
        v20[1] = *((_DWORD *)v17 + 33);
        v25 = MprLogonNotify(v4, v20, &v22);
        v27 = 0;
        WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>((char *)&v27, (__int64)&v25);
        if ( v25 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_49;
          }
          v16 = 19;
          v15 = v25;
          goto LABEL_48;
        }
        if ( !v23 )
          goto LABEL_54;
        v25 = CUser::SetMprLogonScripts(v17, v23);
        MemoryFree(v23);
        started = v25;
        if ( !v25 )
          goto LABEL_54;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_49:
          v25 = 0;
          goto LABEL_55;
        }
        v16 = 18;
      }
    }
    v15 = started;
LABEL_48:
    WPP_SF_d(*((_QWORD *)v7 + 2), v16, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids, v15);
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
      0xDu,
      (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids,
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
      WPP_SF_(*((_QWORD *)v7 + 2), 0x14u, (__int64)&WPP_e7b559282d123d400a13269a63dc4c51_Traceguids);
    MemoryFree(*(void **)(v4 + 16));
    *(_QWORD *)(v4 + 16) = v5;
    *(_DWORD *)(v4 + 8) = v6;
  }
  return v25;
}
