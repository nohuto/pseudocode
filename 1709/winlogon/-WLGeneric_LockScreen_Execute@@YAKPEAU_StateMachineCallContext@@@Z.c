/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140005398 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400054A8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140008908 (-RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WluiDisplayLocked @ 0x140008948 (WluiDisplayLocked.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400119A0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140012058 (-RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140019180 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400225D8 (WluiWaitForLockScreenDismiss.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x1400342E8 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     IsUserSidAssignedAccessSingleApp @ 0x140034520 (IsUserSidAssignedAccessSingleApp.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WluiSecureDisplayLocked @ 0x140073954 (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v3; // ebx
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // edx
  int v6; // r12d
  unsigned int v7; // r13d
  unsigned int v8; // r14d
  __int64 v9; // rbx
  void *v10; // rax
  unsigned __int64 v11; // rax
  _WORD *v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // r8d
  int v15; // ebx
  _WORD *v16; // rbx
  int v17; // r14d
  _WORD *v19; // [rsp+20h] [rbp-268h] BYREF
  int v20; // [rsp+28h] [rbp-260h]
  int v21; // [rsp+2Ch] [rbp-25Ch]
  int v22; // [rsp+30h] [rbp-258h]
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  LODWORD(v1) = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v21 = v3;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, (void *)v2);
  v6 = 0;
  v22 = 0;
  v7 = 1;
  v20 = 0;
  v19 = 0LL;
  v8 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 264LL) != 0 ? 4 : 0;
  if ( v3 )
    v8 |= 1u;
  if ( IsLogonFromUnlockEnabled )
    v8 |= 8u;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_140099AA1 = 1;
  }
  if ( !v3 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    goto LABEL_56;
  v9 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 232LL);
  if ( *(_WORD *)(v9 + 88) && (v10 = WLAlloc(*(unsigned __int16 *)(v9 + 88) + 2LL), (v19 = v10) != 0LL) )
  {
    memcpy_0(v10, *(const void **)(v9 + 96), *(unsigned __int16 *)(v9 + 88));
    v11 = (unsigned __int64)*(unsigned __int16 *)(v9 + 88) >> 1;
    v12 = v19;
    v19[v11] = 0;
  }
  else
  {
    v12 = v19;
  }
  v13 = *(_QWORD *)(v2 + 16);
  if ( !*(_DWORD *)(v13 + 192) )
  {
    if ( *(_DWORD *)(v13 + 320) != 2 )
    {
      memset_0(v23, 0, 0x208uLL);
      CUser::GetUserSidString(*(CUser **)(v2 + 24), v23, v14);
      CoInitializeEx(0LL, 0);
      v15 = IsUserSidAssignedAccessSingleApp(v23);
      CoUninitialize();
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        v7 = 2;
        goto LABEL_48;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
      }
    }
    v16 = v19;
    goto LABEL_60;
  }
  if ( (unsigned int)CSession::GetLockScreenDesktop(0LL, (struct _WLSM_GLOBAL_CONTEXT *)v2) != 2 )
  {
    v7 = 3;
LABEL_48:
    v6 = 1;
    goto LABEL_49;
  }
  v1 = (unsigned int)WluiDisplayLocked(
                       *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                       *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                       v12,
                       v8);
  RecordLockScreenInitialization(v2, 1LL, v1);
  if ( (_DWORD)v1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
        (unsigned int)v1);
    }
    v7 = 4;
    v6 = 1;
  }
  else
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
    if ( v21 && !byte_140099AA1 )
    {
      v22 = 1;
      WLEventWrite(&WLDiagEvt_Lock_Stop);
    }
    LODWORD(v1) = WluiWaitForLockScreenDismiss(0LL);
    RecordLockScreenDismissed((struct _WLSM_GLOBAL_CONTEXT *)v2, v1);
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
    WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
    if ( v21 && (_DWORD)v1 && (_DWORD)v1 != 995 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
          (unsigned int)v1);
      }
      v7 = 4;
      v6 = 1;
    }
  }
LABEL_49:
  if ( v6 )
  {
    WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
    v16 = v19;
    LODWORD(v1) = WluiSecureDisplayLocked(
                    *(_QWORD *)(*(_QWORD *)(v2 + 24) + 104LL),
                    *(_QWORD *)(*(_QWORD *)(v2 + 24) + 88LL),
                    v19,
                    v8);
    v17 = v21;
    if ( v21 && !byte_140099AA1 && !v22 )
      WLEventWrite(&WLDiagEvt_Lock_Stop);
    RecordLockScreenInitialization(v2, v7, (unsigned int)v1);
    if ( !(_DWORD)v1 )
    {
      LODWORD(v1) = WluiWaitForLockScreenDismiss(0LL);
      RecordLockScreenDismissed((struct _WLSM_GLOBAL_CONTEXT *)v2, v1);
    }
    goto LABEL_57;
  }
LABEL_56:
  v17 = v21;
  v16 = v19;
LABEL_57:
  if ( !v17 )
    LODWORD(v1) = WlStateMachineSetSignal(0x25u, 0LL);
LABEL_60:
  if ( v16 )
    UHHeapFree(&v19);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0LL, 0xFFFFFFFFLL);
  return (unsigned int)v1;
}
