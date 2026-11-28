/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018BD0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140030854 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14003B7E0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14003C5C0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140050758 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140051568 (-RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140051604 (-RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiDisplayLocked @ 0x14006A758 (WluiDisplayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14006B844 (WluiSecureDisplayLocked.c)
 *     WluiWaitForLockScreenDismiss @ 0x14006BA08 (WluiWaitForLockScreenDismiss.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  CSession *v3; // rcx
  int IsLogonFromUnlockEnabled; // edx
  int v5; // r12d
  unsigned int v6; // r13d
  _WORD *v7; // r14
  unsigned int v8; // esi
  CMachine *v9; // rcx
  __int64 v10; // r14
  _WORD *v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  int v17; // [rsp+68h] [rbp+10h]
  int v18; // [rsp+70h] [rbp+18h]
  _WORD *v19; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v1) = 0;
  v2 = *((_QWORD *)a1 + 1);
  v17 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v3, (void *)v2);
  v5 = 0;
  v18 = 0;
  v6 = 1;
  v7 = 0LL;
  v19 = 0LL;
  v8 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 272LL) != 0 ? 4 : 0;
  if ( v17 )
    v8 |= 1u;
  if ( IsLogonFromUnlockEnabled )
    v8 |= 8u;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v9 = WPP_GLOBAL_Control;
  }
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_140090C19 = 1;
    v9 = WPP_GLOBAL_Control;
  }
  if ( !v17 )
  {
    if ( (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    {
LABEL_57:
      if ( !v17 )
        LODWORD(v1) = WlStateMachineSetSignal(0x26u, 0LL);
      goto LABEL_59;
    }
    v9 = WPP_GLOBAL_Control;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 232LL);
  if ( *(_WORD *)(v10 + 88) )
  {
    v11 = WLAlloc(*(unsigned __int16 *)(v10 + 88) + 2LL);
    v19 = v11;
    if ( v11 )
    {
      memcpy_0(v11, *(const void **)(v10 + 96), *(unsigned __int16 *)(v10 + 88));
      v12 = (unsigned __int64)*(unsigned __int16 *)(v10 + 88) >> 1;
      v7 = v19;
      v19[v12] = 0;
      v9 = WPP_GLOBAL_Control;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      v7 = 0LL;
    }
  }
  else
  {
    v7 = v19;
  }
  v13 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v13 + 192) )
  {
    if ( (unsigned int)CSession::GetLockScreenDesktop(v9, v2) == 2 )
    {
      v1 = (unsigned int)WluiDisplayLocked(
                           *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                           *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                           v7,
                           v8);
      RecordLockScreenInitialization(v2, 1LL, v1);
      if ( (_DWORD)v1 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        v15 = 23;
      }
      else
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        if ( v17 && !byte_140090C19 )
        {
          v18 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        LODWORD(v1) = WluiWaitForLockScreenDismiss(0LL);
        RecordLockScreenDismissed((struct _WLSM_GLOBAL_CONTEXT *)v2, v1);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
        if ( !v17 || !(_DWORD)v1 || (_DWORD)v1 == 995 )
          goto LABEL_50;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        v15 = 22;
      }
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v1);
LABEL_33:
      v6 = 4;
      v5 = 1;
      goto LABEL_50;
    }
    v6 = 3;
LABEL_49:
    v5 = 1;
LABEL_50:
    if ( v5 )
    {
      WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
      LODWORD(v1) = WluiSecureDisplayLocked(
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                      v7,
                      v8);
      if ( v17 && !byte_140090C19 && !v18 )
        WLEventWrite(&WLDiagEvt_Lock_Stop);
      RecordLockScreenInitialization(v2, v6, (unsigned int)v1);
      if ( !(_DWORD)v1 )
      {
        LODWORD(v1) = WluiWaitForLockScreenDismiss(0LL);
        RecordLockScreenDismissed((struct _WLSM_GLOBAL_CONTEXT *)v2, v1);
      }
    }
    goto LABEL_57;
  }
  if ( *(_DWORD *)(v13 + 328) != 2 )
  {
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v9 + 2), 0x19u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v6 = 2;
    goto LABEL_49;
  }
  if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v9 + 2), 0x18u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
LABEL_59:
  if ( v7 )
    UHHeapFree(&v19);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0LL, 0xFFFFFFFFLL);
  return (unsigned int)v1;
}
