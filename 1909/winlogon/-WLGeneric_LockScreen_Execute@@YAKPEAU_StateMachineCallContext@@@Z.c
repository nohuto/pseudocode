/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400015DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140004498 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400044FC (--$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140004554 (--$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEA.c)
 *     WluiDisplayLocked @ 0x1400045CC (WluiDisplayLocked.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140004698 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140004A60 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CB60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D200 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000EA20 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140011250 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016818 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023EA0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x1400254B0 (-ResumePowerTransitions@@YAXXZ.c)
 *     WluiWaitForLockScreenDismiss @ 0x140031004 (WluiWaitForLockScreenDismiss.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062554 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14006A184 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006A288 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     WluiSecureDisplayLocked @ 0x140092C98 (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // r13d
  int v3; // r15d
  _WORD *v4; // r12
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // ebx
  int v8; // esi
  CSession *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int v15; // r14d
  _WORD *v16; // rax
  int v17; // r9d
  unsigned int v19; // [rsp+30h] [rbp-268h] BYREF
  int v20; // [rsp+34h] [rbp-264h] BYREF
  int v21; // [rsp+38h] [rbp-260h] BYREF
  int v22; // [rsp+3Ch] [rbp-25Ch]
  int v23; // [rsp+40h] [rbp-258h]
  int v24; // [rsp+44h] [rbp-254h] BYREF
  void *v25; // [rsp+48h] [rbp-250h] BYREF
  unsigned __int16 v26[264]; // [rsp+50h] [rbp-248h] BYREF

  v19 = 0;
  v1 = *((_QWORD *)a1 + 1);
  v2 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  v3 = 0;
  v23 = 0;
  v21 = 1;
  v4 = 0LL;
  v25 = 0LL;
  v5 = *(_QWORD *)(v1 + 16);
  v6 = *(_DWORD *)(v5 + 296) != 0 ? 4 : 0;
  if ( v2 )
    v6 |= 1u;
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService(
    v5,
    (unsigned int)-*(_DWORD *)(v5 + 296));
  v7 = v6 | 0x10;
  v20 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 520LL);
  v22 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_8;
    v7 |= 0x18u;
    goto LABEL_7;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v9, (void *)v1) )
  {
LABEL_6:
    v7 |= 8u;
LABEL_7:
    v20 = v7;
  }
LABEL_8:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400C12CD = 1;
  }
  v10 = *(_QWORD *)(v1 + 16);
  v11 = *(unsigned int *)(v10 + 352);
  if ( (_DWORD)v11 != 2 || *(_DWORD *)(v10 + 192) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v1 + 120LL) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
LABEL_29:
      v19 = WlStateMachineSetSignal(0x29u, 0LL);
      goto LABEL_71;
    }
    if ( !v2 && (_DWORD)v11 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 1) )
    {
LABEL_28:
      if ( v2 )
        goto LABEL_71;
      goto LABEL_29;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v1 + 32) + 232LL);
    if ( *(_WORD *)(v12 + 88) )
    {
      v16 = WLAlloc(*(unsigned __int16 *)(v12 + 88) + 2LL);
      v4 = v16;
      v25 = v16;
      if ( v16 )
      {
        memcpy_0(v16, *(const void **)(v12 + 96), *(unsigned __int16 *)(v12 + 88));
        v11 = (unsigned __int64)*(unsigned __int16 *)(v12 + 88) >> 1;
        v4[v11] = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 192LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v11, v1) == 2 )
      {
        memset_0(v26, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v1 + 32), v26, v13);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
        v19 = WluiDisplayLocked(
                (unsigned int)v26,
                *(_QWORD *)(*(_QWORD *)(v1 + 32) + 104LL),
                *(_QWORD *)(*(_QWORD *)(v1 + 32) + 88LL),
                (_DWORD)v4);
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
        v24 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v24,
          &v20,
          &v19);
        if ( !v19 )
        {
          WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
          v14 = *(_QWORD *)(v1 + 16);
          if ( *(_DWORD *)(v14 + 372) )
          {
            WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v1);
            *(_DWORD *)(*(_QWORD *)(v1 + 16) + 372LL) = 0;
            v14 = *(_QWORD *)(v1 + 16);
          }
          LockWindowStation(*(_QWORD *)(v14 + 96));
          if ( v2 && !byte_1400C12CD )
          {
            v23 = 1;
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          }
          v15 = v22;
          if ( v22 == 1 )
            ResumePowerTransitions();
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
          v19 = WluiWaitForLockScreenDismiss(0LL);
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
          WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>(&v19);
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v1 + 16) + 96LL));
          WlAccessibilitySwitchDesktop(v1, 0LL, 0LL, 0LL);
          if ( !v2 || !v19 || v19 == 995 )
            goto LABEL_27;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v19);
          }
          v21 = 4;
LABEL_62:
          v3 = 1;
LABEL_27:
          if ( v3 )
          {
            WlAccessibilitySwitchDesktop(v1, 0LL, 0LL, 0LL);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
            v19 = WluiSecureDisplayLocked(
                    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 104LL),
                    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 88LL),
                    (_DWORD)v4,
                    v17,
                    v7);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
            if ( v2 && !byte_1400C12CD && !v23 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v21,
              &v20,
              &v19);
            if ( v15 == 1 )
              ResumePowerTransitions();
            if ( !v19 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
              v19 = WluiWaitForLockScreenDismiss(0LL);
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>(&v19);
            }
          }
          goto LABEL_28;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v19);
        }
        v21 = 4;
      }
      else
      {
        v21 = 3;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v21 = 2;
    }
    v15 = v22;
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
LABEL_71:
  if ( v4 )
    UHHeapFree(&v25);
  CSession::ResetAutoLock(*(_QWORD *)(v1 + 16), 0LL, 0xFFFFFFFFLL);
  return v19;
}
