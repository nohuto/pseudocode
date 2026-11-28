/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140063710
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140001F00 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002798 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140003ACC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DFF0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000F810 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140012040 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x140026478 (WluiReleaseUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400314A4 (WluiWaitForLockScreenDismiss.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14006165C (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006173C (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140061800 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400618E0 (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140065ED8 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x140066960 (WPP_SF_sl.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140074CDC (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x140089B7C (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x14008A3B4 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _StateMachineCallContext *v1; // rdi
  unsigned int v2; // esi
  __int64 v3; // rbx
  char v4; // r13
  int v5; // eax
  unsigned int LockScreenDesktop; // r15d
  int v7; // edx
  char v8; // r12
  CMachine *v9; // rcx
  int v10; // r9d
  unsigned int v11; // edi
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  int IsLogonFromUnlockEnabled; // eax
  const char *v16; // r9
  int v18; // [rsp+30h] [rbp-2F8h] BYREF
  int v19; // [rsp+34h] [rbp-2F4h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-2F0h] BYREF
  bool v21; // [rsp+3Ch] [rbp-2ECh] BYREF
  bool v22; // [rsp+3Dh] [rbp-2EBh] BYREF
  bool v23; // [rsp+3Eh] [rbp-2EAh] BYREF
  bool v24; // [rsp+3Fh] [rbp-2E9h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-2E0h] BYREF
  int v27; // [rsp+50h] [rbp-2D8h] BYREF
  int v28; // [rsp+54h] [rbp-2D4h] BYREF
  int v29; // [rsp+58h] [rbp-2D0h]
  __int64 v30; // [rsp+60h] [rbp-2C8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-2C0h]
  __int64 v32; // [rsp+70h] [rbp-2B8h]
  __int128 v33; // [rsp+78h] [rbp-2B0h]
  __int64 v34; // [rsp+88h] [rbp-2A0h]
  unsigned int v35; // [rsp+90h] [rbp-298h]
  __int128 v36; // [rsp+A0h] [rbp-288h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-278h]
  __int128 v38; // [rsp+C0h] [rbp-268h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-258h]
  char pData[32]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 *v41; // [rsp+100h] [rbp-228h]
  int v42; // [rsp+108h] [rbp-220h]
  int v43; // [rsp+10Ch] [rbp-21Ch]
  unsigned int *v44; // [rsp+110h] [rbp-218h]
  int v45; // [rsp+118h] [rbp-210h]
  int v46; // [rsp+11Ch] [rbp-20Ch]
  int *v47; // [rsp+120h] [rbp-208h]
  int v48; // [rsp+128h] [rbp-200h]
  int v49; // [rsp+12Ch] [rbp-1FCh]
  int *v50; // [rsp+130h] [rbp-1F8h]
  int v51; // [rsp+138h] [rbp-1F0h]
  int v52; // [rsp+13Ch] [rbp-1ECh]
  int *v53; // [rsp+140h] [rbp-1E8h]
  int v54; // [rsp+148h] [rbp-1E0h]
  int v55; // [rsp+14Ch] [rbp-1DCh]
  bool *v56; // [rsp+150h] [rbp-1D8h]
  int v57; // [rsp+158h] [rbp-1D0h]
  int v58; // [rsp+15Ch] [rbp-1CCh]
  bool *v59; // [rsp+160h] [rbp-1C8h]
  int v60; // [rsp+168h] [rbp-1C0h]
  int v61; // [rsp+16Ch] [rbp-1BCh]
  int *v62; // [rsp+170h] [rbp-1B8h]
  int v63; // [rsp+178h] [rbp-1B0h]
  int v64; // [rsp+17Ch] [rbp-1ACh]
  bool *v65; // [rsp+180h] [rbp-1A8h]
  int v66; // [rsp+188h] [rbp-1A0h]
  int v67; // [rsp+18Ch] [rbp-19Ch]
  bool *v68; // [rsp+190h] [rbp-198h]
  int v69; // [rsp+198h] [rbp-190h]
  int v70; // [rsp+19Ch] [rbp-18Ch]

  v1 = a1;
  v26 = (__int64)a1;
  v25 = 0;
  v18 = 0;
  v19 = 0;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 1;
  v27 = 0;
  v5 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, 0);
  v28 = v5;
  LockScreenDesktop = 0;
  v7 = *((_DWORD *)v1 + 12);
  v29 = v7;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0uLL;
  v34 = 0LL;
  v20 = -1;
  v8 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC0u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v5 = v28;
    v9 = WPP_GLOBAL_Control;
    v7 = v29;
  }
  v10 = *((_DWORD *)v1 + 16);
  if ( v10 != 34 )
  {
    if ( v10 != 36 )
    {
      if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v9 + 2), 0xC3u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v10);
      LODWORD(v31) = 1;
      goto LABEL_83;
    }
    if ( v7 == 1 )
    {
      if ( v5 )
      {
        v31 = 0x100000002LL;
        goto LABEL_83;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v3 + 32), 0);
      *((_QWORD *)&v33 + 1) = 0x200000002LL;
      v38 = v33;
      v39 = v34;
      ToSetTimeout(0x1388u, (__int64)&v38);
      v8 = 1;
    }
    else if ( v5 )
    {
      v2 = 0;
      goto LABEL_84;
    }
    goto LABEL_29;
  }
  WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v3, &v20);
  v11 = v20;
  if ( v20 == -1 )
  {
    v2 = 0;
LABEL_73:
    v1 = (struct _StateMachineCallContext *)v26;
    goto LABEL_84;
  }
  if ( !v20 )
    goto LABEL_9;
  CUser::StopUserPresencePolling(*(CUser **)(v3 + 32), 0);
  if ( byte_1400B8481 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
LABEL_22:
    if ( v28 )
    {
      byte_1400B8480 = 1;
LABEL_72:
      v4 = 0;
      goto LABEL_73;
    }
LABEL_29:
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 304LL) = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService();
    v12 = 16;
    v20 = 16;
    if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed(v13) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL) != 1 )
        goto LABEL_41;
      v12 = 24;
      v20 = 24;
    }
    else
    {
      if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(v14) )
      {
        IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v14, (void *)v3);
        v14 = 16LL;
        if ( IsLogonFromUnlockEnabled )
          v14 = 24LL;
        v12 = v14;
        v20 = v14;
LABEL_41:
        LockScreenDesktop = CSession::GetLockScreenDesktop(v14, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        v35 = LockScreenDesktop;
        if ( LockScreenDesktop == 2 )
        {
          memset_0(pData, 0, 0x208uLL);
          CUser::GetUserSidString(*(PSID **)(v3 + 32), pData);
          RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          v18 = WluiDelayLocked(v12, pData, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 312LL));
          RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>((int *)&v20, (__int64)&v18);
          if ( !v18 )
          {
            WlAccessibilitySwitchDesktop(v3, LockScreenDesktop, 0, 0);
            LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
            RecordBlackboxInfo(
              L"WluiDelayLocked_WaitForDismiss",
              LockScreenDesktop - 1,
              (struct _WLSM_GLOBAL_CONTEXT *)v3);
            v19 = WluiWaitForLockScreenDismiss(&v27);
            RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((__int64)&v19);
            UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
          }
        }
        else
        {
          WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
          RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          v18 = WluiSecureDelayLocked(v12, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 312LL));
          RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
            (int *)&v20,
            (__int64)&v18);
          if ( !v18 )
          {
            RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            v19 = WluiWaitForLockScreenDismiss(&v27);
            RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((__int64)&v19);
          }
        }
        if ( v8 )
          ToResetTimeout();
        *(_DWORD *)(*(_QWORD *)(v3 + 16) + 304LL) = 0;
        ResetEvent(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 312LL));
        if ( v18 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = "WluiDelayLocked";
            if ( LockScreenDesktop != 2 )
              v16 = "WluiSecureDelayLocked";
            WPP_SF_sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              196,
              (unsigned int)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
              (_DWORD)v16,
              v25);
          }
        }
        else
        {
          if ( v27 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xC5u,
                (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
            }
            LODWORD(v31) = 1;
            goto LABEL_10;
          }
          if ( !v19 )
          {
            if ( LockScreenDesktop != 2 )
            {
              WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
              WlAccessibilitySwitchDesktop(v3, 2LL, 0x3E8u, 65);
            }
            WluiReleaseUI();
            goto LABEL_73;
          }
          if ( v19 == 995 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xC6u,
                (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
            }
            v25 = 0;
            goto LABEL_72;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xC7u,
              (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
              v19);
          }
        }
        v2 = 1;
        LODWORD(v31) = 1;
        goto LABEL_73;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL) != 1 )
        goto LABEL_41;
      v12 = 24;
    }
    v20 = 24;
    goto LABEL_41;
  }
  *((_QWORD *)&v33 + 1) = 0x400000002LL;
  v36 = v33;
  v37 = v34;
  v25 = ToSetIRTimeout(1000 * v11, &v36);
  if ( !v25 )
  {
    byte_1400B8481 = 1;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC1u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v25);
  }
LABEL_9:
  v31 = 0x300000001LL;
LABEL_10:
  v1 = (struct _StateMachineCallContext *)v26;
LABEL_83:
  v2 = 12;
LABEL_84:
  if ( v4 )
  {
    if ( v2 == 12 || v2 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v25 = WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v30);
  }
  if ( *((_DWORD *)v1 + 16) == 36
    && v29 == 1
    && hProvider > 4u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v26 = 0x1000000LL;
    v41 = &v26;
    v42 = 8;
    v43 = 0;
    v44 = &v25;
    v45 = 4;
    v46 = 0;
    v47 = &v18;
    v48 = 4;
    v49 = 0;
    v50 = &v19;
    v51 = 4;
    v52 = 0;
    v53 = &v28;
    v54 = 4;
    v55 = 0;
    v21 = LockScreenDesktop == 2;
    v56 = &v21;
    v57 = 1;
    v58 = 0;
    v22 = v18 == 0;
    v59 = &v22;
    v60 = 1;
    v61 = 0;
    v62 = &v27;
    v63 = 4;
    v64 = 0;
    v23 = v19 == 0;
    v65 = &v23;
    v66 = 1;
    v67 = 0;
    v24 = v19 == 995;
    v68 = &v24;
    v69 = 1;
    v70 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009A510, 0LL, 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v25;
}
