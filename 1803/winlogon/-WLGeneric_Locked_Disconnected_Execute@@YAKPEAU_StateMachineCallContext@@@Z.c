/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019140
 * Callers:
 *     <none>
 * Callees:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D070 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140041C40 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiClearUIState @ 0x14006A5EC (WluiClearUIState.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  CGlobalStore **v3; // r14
  int v4; // esi
  CMachine *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax

  v2 = 0;
  v3 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 != 1 )
  {
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
    if ( NotifyConfig )
    {
      v8 = CUser::ImpersonateUser(v3[3], 0);
      v2 = v8;
      if ( v8 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_32;
        }
        v9 = 125;
      }
      else
      {
        v4 = 1;
        if ( IsThemesOnLogoffPresent() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Eu,
              (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
          }
          ThemesOnDisconnect();
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Fu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        }
        v8 = InternalNotifyExecute(NotifyConfig, 8LL, 0LL, 0LL);
        v2 = v8;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_32;
        }
        v9 = 128;
      }
      WPP_SF_d(*((_QWORD *)v5 + 2), v9, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v8);
      goto LABEL_31;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
LABEL_31:
      v5 = WPP_GLOBAL_Control;
    }
  }
LABEL_32:
  if ( v4 )
  {
    CUser::StopImpersonating(v5);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v6 != 1 )
  {
    v10 = WlAccessibilityOnDisconnect(v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(v3[3]);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 0x82u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  WluiClearUIState();
  return v2;
}
