/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140005398 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400054A8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400225D8 (WluiWaitForLockScreenDismiss.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140056144 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x140056614 (WPP_SF_sl.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140062AA8 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x140073218 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x140073864 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _StateMachineCallContext *v1; // r14
  unsigned int v2; // ebx
  __int64 v3; // rdi
  char v4; // r12
  int v5; // eax
  unsigned int LockScreenDesktop; // r13d
  int v7; // edx
  char v8; // r15
  CSession *v9; // rcx
  int v10; // r9d
  unsigned int v11; // r14d
  CSession *v12; // rcx
  unsigned int v13; // r14d
  const char *v14; // r9
  bool v16; // [rsp+30h] [rbp-198h] BYREF
  bool v17; // [rsp+31h] [rbp-197h] BYREF
  bool v18; // [rsp+32h] [rbp-196h] BYREF
  bool v19; // [rsp+33h] [rbp-195h] BYREF
  int v20; // [rsp+34h] [rbp-194h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-190h] BYREF
  int v22; // [rsp+3Ch] [rbp-18Ch] BYREF
  int v23; // [rsp+40h] [rbp-188h] BYREF
  struct _StateMachineCallContext *v24; // [rsp+48h] [rbp-180h]
  int v25; // [rsp+50h] [rbp-178h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-174h] BYREF
  int v27; // [rsp+58h] [rbp-170h]
  __int64 v28; // [rsp+60h] [rbp-168h] BYREF
  __int64 v29; // [rsp+68h] [rbp-160h]
  __int64 v30; // [rsp+70h] [rbp-158h]
  __int128 v31; // [rsp+78h] [rbp-150h]
  __int64 v32; // [rsp+88h] [rbp-140h]
  unsigned int v33; // [rsp+90h] [rbp-138h]
  __int128 v34; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-118h]
  __int128 v36; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-F8h]
  _BYTE pData[32]; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned int *v39; // [rsp+100h] [rbp-C8h]
  int v40; // [rsp+108h] [rbp-C0h]
  int v41; // [rsp+10Ch] [rbp-BCh]
  int *v42; // [rsp+110h] [rbp-B8h]
  int v43; // [rsp+118h] [rbp-B0h]
  int v44; // [rsp+11Ch] [rbp-ACh]
  int *v45; // [rsp+120h] [rbp-A8h]
  int v46; // [rsp+128h] [rbp-A0h]
  int v47; // [rsp+12Ch] [rbp-9Ch]
  int *v48; // [rsp+130h] [rbp-98h]
  int v49; // [rsp+138h] [rbp-90h]
  int v50; // [rsp+13Ch] [rbp-8Ch]
  bool *v51; // [rsp+140h] [rbp-88h]
  int v52; // [rsp+148h] [rbp-80h]
  int v53; // [rsp+14Ch] [rbp-7Ch]
  bool *v54; // [rsp+150h] [rbp-78h]
  int v55; // [rsp+158h] [rbp-70h]
  int v56; // [rsp+15Ch] [rbp-6Ch]
  int *v57; // [rsp+160h] [rbp-68h]
  int v58; // [rsp+168h] [rbp-60h]
  int v59; // [rsp+16Ch] [rbp-5Ch]
  bool *v60; // [rsp+170h] [rbp-58h]
  int v61; // [rsp+178h] [rbp-50h]
  int v62; // [rsp+17Ch] [rbp-4Ch]
  bool *v63; // [rsp+180h] [rbp-48h]
  int v64; // [rsp+188h] [rbp-40h]
  int v65; // [rsp+18Ch] [rbp-3Ch]

  v1 = a1;
  v24 = a1;
  v21 = 0;
  v22 = 0;
  v20 = 0;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 1;
  v23 = 0;
  v5 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, 0);
  v25 = v5;
  LockScreenDesktop = 0;
  v7 = *((_DWORD *)v1 + 12);
  v27 = v7;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0uLL;
  v32 = 0LL;
  v26 = -1;
  v8 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    v5 = v25;
    v9 = WPP_GLOBAL_Control;
    v7 = v27;
  }
  v10 = *((_DWORD *)v1 + 16);
  if ( v10 != 31 )
  {
    if ( v10 != 33 )
    {
      if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        WPP_SF_D(*((_QWORD *)v9 + 2), 0x8Au, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v10);
      goto LABEL_72;
    }
    if ( v7 == 1 )
    {
      if ( v5 )
      {
        v29 = 0x100000002LL;
        goto LABEL_73;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v3 + 24), 0);
      *((_QWORD *)&v31 + 1) = 0x200000002LL;
      v36 = v31;
      v37 = v32;
      ToSetTimeout(0x1388u, (__int64)&v36);
      v8 = 1;
    }
    else if ( v5 )
    {
      v2 = 0;
      goto LABEL_74;
    }
LABEL_30:
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 272LL) = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    v13 = 0;
    if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v12, (void *)v3) )
      v13 = 8;
    LockScreenDesktop = CSession::GetLockScreenDesktop(8LL, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    v33 = LockScreenDesktop;
    if ( LockScreenDesktop == 2 )
    {
      v22 = WluiDelayLocked(v13, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 280LL));
      if ( !v22 )
      {
        WlAccessibilitySwitchDesktop(v3, LockScreenDesktop, 0, 0);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        v20 = WluiWaitForLockScreenDismiss(&v23);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
      }
    }
    else
    {
      WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
      v22 = WluiSecureDelayLocked(v13, *(_QWORD *)(*(_QWORD *)(v3 + 16) + 280LL));
      if ( !v22 )
        v20 = WluiWaitForLockScreenDismiss(&v23);
    }
    if ( v8 )
      ToResetTimeout();
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 272LL) = 0;
    ResetEvent(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 280LL));
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
          v14 = "WluiSecureDelayLocked";
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          139,
          (unsigned int)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
          (_DWORD)v14,
          v21);
      }
LABEL_46:
      v2 = 1;
      LODWORD(v29) = 1;
      goto LABEL_63;
    }
    if ( !v23 )
    {
      if ( !v20 )
      {
        if ( LockScreenDesktop != 2 )
        {
          WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
          WlAccessibilitySwitchDesktop(v3, 2LL, 0x3E8u, 65);
        }
        WluiReleaseUI();
        goto LABEL_63;
      }
      if ( v20 == 995 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        v4 = 0;
        v21 = 0;
        goto LABEL_63;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Eu,
          (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
          v20);
      }
      goto LABEL_46;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    }
    v1 = v24;
LABEL_72:
    LODWORD(v29) = 1;
    goto LABEL_73;
  }
  WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v3, &v26);
  v11 = v26;
  if ( v26 == -1 )
  {
    v2 = 0;
LABEL_63:
    v1 = v24;
    goto LABEL_74;
  }
  if ( !v26 )
    goto LABEL_9;
  CUser::StopUserPresencePolling(*(CUser **)(v3 + 24), 0);
  if ( byte_14009AC11 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x89u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    }
LABEL_21:
    if ( v25 )
    {
      byte_14009AC10 = 1;
      v4 = 0;
      goto LABEL_63;
    }
    goto LABEL_30;
  }
  *((_QWORD *)&v31 + 1) = 0x400000002LL;
  v34 = v31;
  v35 = v32;
  v21 = ToSetIRTimeout(1000 * v11, &v34);
  if ( !v21 )
  {
    byte_14009AC11 = 1;
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v21);
  }
LABEL_9:
  v29 = 0x300000001LL;
  v1 = v24;
LABEL_73:
  v2 = 12;
LABEL_74:
  if ( v4 )
  {
    if ( v2 == 12 || v2 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v21 = WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v28);
  }
  if ( *((_DWORD *)v1 + 16) == 33
    && v27 == 1
    && hProvider > 4u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v39 = &v21;
    v40 = 4;
    v41 = 0;
    v42 = &v22;
    v43 = 4;
    v44 = 0;
    v45 = &v20;
    v46 = 4;
    v47 = 0;
    v48 = &v25;
    v49 = 4;
    v50 = 0;
    v16 = LockScreenDesktop == 2;
    v51 = &v16;
    v52 = 1;
    v53 = 0;
    v17 = v22 == 0;
    v54 = &v17;
    v55 = 1;
    v56 = 0;
    v57 = &v23;
    v58 = 4;
    v59 = 0;
    v18 = v20 == 0;
    v60 = &v18;
    v61 = 1;
    v62 = 0;
    v19 = v20 == 995;
    v63 = &v19;
    v64 = 1;
    v65 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140080BE2, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v21;
}
