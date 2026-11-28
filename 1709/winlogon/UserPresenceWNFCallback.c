/*
 * XREFs of UserPresenceWNFCallback @ 0x140065AF0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140064544 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x140066408 (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v6; // r12
  char v9; // r13
  CSession *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r15
  CSession *v16; // r10
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // bl
  const struct _TlgProvider_t *v25; // rcx
  __int64 v26; // r9
  int v27; // eax
  char v29; // [rsp+30h] [rbp-D0h] BYREF
  bool v30; // [rsp+31h] [rbp-CFh] BYREF
  bool v31; // [rsp+32h] [rbp-CEh] BYREF
  char v32; // [rsp+33h] [rbp-CDh] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  _QWORD v39[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+74h] [rbp-8Ch]
  int v42; // [rsp+7Ch] [rbp-84h]
  char pData[32]; // [rsp+80h] [rbp-80h] BYREF
  int *v44; // [rsp+A0h] [rbp-60h]
  int v45; // [rsp+A8h] [rbp-58h]
  int v46; // [rsp+ACh] [rbp-54h]
  bool *v47; // [rsp+B0h] [rbp-50h]
  int v48; // [rsp+B8h] [rbp-48h]
  int v49; // [rsp+BCh] [rbp-44h]
  bool *v50; // [rsp+C0h] [rbp-40h]
  int v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+CCh] [rbp-34h]
  char *v53; // [rsp+D0h] [rbp-30h]
  int v54; // [rsp+D8h] [rbp-28h]
  int v55; // [rsp+DCh] [rbp-24h]
  char *v56; // [rsp+E0h] [rbp-20h]
  int v57; // [rsp+E8h] [rbp-18h]
  int v58; // [rsp+ECh] [rbp-14h]
  _QWORD *v59; // [rsp+F0h] [rbp-10h]
  int v60; // [rsp+F8h] [rbp-8h]
  int v61; // [rsp+FCh] [rbp-4h]

  v6 = 0;
  v37 = 0uLL;
  v38 = 0LL;
  v29 = 0;
  v39[0] = -1LL;
  v9 = 0;
  v30 = dword_1400991E0 != a2;
  if ( dword_1400991E0 == a2 )
  {
    v10 = WPP_GLOBAL_Control;
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC0u,
        (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        a2);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400991E0 = a2;
    v6 = 1;
  }
  if ( !a5 )
  {
    if ( v10 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xC1u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 194;
    goto LABEL_18;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v10 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 195;
LABEL_18:
    WPP_SF_DD(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids, a6);
    return 0LL;
  }
  v12 = *((_DWORD *)a4 + 128);
  v31 = v12 != 0;
  if ( v12 && v10 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    WPP_SF_(*((_QWORD *)v10 + 2), 0xC4u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 59)) )
  {
    v15 = 0;
    goto LABEL_36;
  }
  v15 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
LABEL_36:
    v16 = WPP_GLOBAL_Control;
  }
  v17 = 0;
  if ( !*(_DWORD *)a5 )
  {
    v24 = 0;
    goto LABEL_81;
  }
  while ( 1 )
  {
    if ( v30
      && v16 != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v16 + 28) & 0x20) != 0
      && *((_BYTE *)v16 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v16 + 2), v13, v14, v17, a5[2 * v17 + 1], a5[2 * v17 + 2]);
      v16 = WPP_GLOBAL_Control;
    }
    v39[1] = 0LL;
    v40 = 0;
    v41 = 0LL;
    v18 = 2LL * v17;
    v42 = 0;
    v37 = 0u;
    v38 = 0LL;
    if ( LODWORD(a5[v18 + 2]) )
      goto LABEL_67;
    v19 = a5[v18 + 1];
    v33 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v33);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 199;
      goto LABEL_49;
    }
    if ( v12 && !v33 )
      goto LABEL_66;
    v22 = a5[v18 + 1];
    v34 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, &v34);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 200;
      goto LABEL_49;
    }
    if ( v15 && !v34 )
      goto LABEL_66;
    v23 = a5[v18 + 1];
    v35 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, &v35);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      break;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v21 = 201;
LABEL_49:
    WPP_SF_D(
      *((_QWORD *)v16 + 2),
      v21,
      (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
      ShouldIgnoreDisplayRequestActivity);
LABEL_66:
    v16 = WPP_GLOBAL_Control;
LABEL_67:
    if ( ++v17 >= *(_DWORD *)a5 )
    {
      if ( v9 )
      {
        if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v16 + 2), 0xCBu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
        DWORD2(v37) = 1;
        WlStateMachineSetSignal(33LL, (struct _StateMachineSignalData *)&v37);
      }
      v24 = v29;
      goto LABEL_81;
    }
  }
  v6 = 1;
  v39[0] = a5[v18 + 1];
  if ( !v35 )
  {
    v9 = 1;
    goto LABEL_66;
  }
  v24 = 1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCAu, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  *((_QWORD *)&v37 + 1) = 0x100000001LL;
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v37);
LABEL_81:
  if ( Block && v6 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v27 = *(_DWORD *)a5;
    v46 = 0;
    v49 = 0;
    v52 = 0;
    v36 = v27;
    v44 = &v36;
    v47 = &v31;
    v50 = &v30;
    v45 = 4;
    v48 = 1;
    v30 = v15;
    v51 = 1;
    if ( v24 || (v29 = 0, v9) )
      v29 = 1;
    v55 = 0;
    v58 = 0;
    v61 = 0;
    v53 = &v29;
    v56 = &v32;
    v59 = v39;
    v54 = 1;
    v32 = v24;
    v57 = 1;
    v60 = 8;
    TlgWrite(v25, &unk_140081393, (LPCGUID)(v26 + 8), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
