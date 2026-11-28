/*
 * XREFs of UserPresenceWNFCallback @ 0x140048420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140044534 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x140048E28 (WPP_SF_lil.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v6; // r12
  char v9; // r13
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r15
  CMachine *v16; // r10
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
  bool v28; // al
  char v30; // [rsp+30h] [rbp-D0h] BYREF
  bool v31; // [rsp+31h] [rbp-CFh] BYREF
  bool v32; // [rsp+32h] [rbp-CEh] BYREF
  char v33; // [rsp+33h] [rbp-CDh] BYREF
  int v34; // [rsp+34h] [rbp-CCh] BYREF
  int v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+3Ch] [rbp-C4h] BYREF
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  _QWORD v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+74h] [rbp-8Ch]
  int v43; // [rsp+7Ch] [rbp-84h]
  char pData[32]; // [rsp+80h] [rbp-80h] BYREF
  int *v45; // [rsp+A0h] [rbp-60h]
  int v46; // [rsp+A8h] [rbp-58h]
  int v47; // [rsp+ACh] [rbp-54h]
  bool *v48; // [rsp+B0h] [rbp-50h]
  int v49; // [rsp+B8h] [rbp-48h]
  int v50; // [rsp+BCh] [rbp-44h]
  bool *v51; // [rsp+C0h] [rbp-40h]
  int v52; // [rsp+C8h] [rbp-38h]
  int v53; // [rsp+CCh] [rbp-34h]
  char *v54; // [rsp+D0h] [rbp-30h]
  int v55; // [rsp+D8h] [rbp-28h]
  int v56; // [rsp+DCh] [rbp-24h]
  char *v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E8h] [rbp-18h]
  int v59; // [rsp+ECh] [rbp-14h]
  _QWORD *v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+F8h] [rbp-8h]
  int v62; // [rsp+FCh] [rbp-4h]

  v6 = 0;
  v38 = 0uLL;
  v39 = 0LL;
  v30 = 0;
  v40[0] = -1LL;
  v9 = 0;
  v31 = dword_1400902F4 != a2;
  if ( dword_1400902F4 == a2 )
  {
    v10 = WPP_GLOBAL_Control;
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC6u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        a2);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400902F4 = a2;
    v6 = 1;
  }
  if ( !a5 )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xC7u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 200;
    goto LABEL_18;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 201;
LABEL_18:
    WPP_SF_dd(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, a6);
    return 0LL;
  }
  v12 = *((_DWORD *)a4 + 136);
  v32 = v12 != 0;
  if ( v12 && v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    WPP_SF_(*((_QWORD *)v10 + 2), 0xCAu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 63)) )
  {
    v15 = 0;
    goto LABEL_36;
  }
  v15 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCBu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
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
    if ( v31
      && v16 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v16 + 28) & 0x20) != 0
      && *((_BYTE *)v16 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v16 + 2), v13, v14, v17, a5[2 * v17 + 1], a5[2 * v17 + 2]);
      v16 = WPP_GLOBAL_Control;
    }
    v40[1] = 0LL;
    v41 = 0;
    v42 = 0LL;
    v18 = 2LL * v17;
    v43 = 0;
    v38 = 0u;
    v39 = 0LL;
    if ( LODWORD(a5[v18 + 2]) )
      goto LABEL_67;
    v19 = a5[v18 + 1];
    v34 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v34);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 205;
      goto LABEL_49;
    }
    if ( v12 && !v34 )
      goto LABEL_66;
    v22 = a5[v18 + 1];
    v35 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, &v35);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v21 = 206;
      goto LABEL_49;
    }
    if ( v15 && !v35 )
      goto LABEL_66;
    v23 = a5[v18 + 1];
    v36 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, &v36);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      break;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v21 = 207;
LABEL_49:
    WPP_SF_d(
      *((_QWORD *)v16 + 2),
      v21,
      (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
      ShouldIgnoreDisplayRequestActivity);
LABEL_66:
    v16 = WPP_GLOBAL_Control;
LABEL_67:
    if ( ++v17 >= *(_DWORD *)a5 )
    {
      if ( v9 )
      {
        if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v16 + 2), 0xD1u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
        DWORD2(v38) = 1;
        WlStateMachineSetSignal(0x22u, (struct _StateMachineSignalData *)&v38);
      }
      v24 = v30;
      goto LABEL_81;
    }
  }
  v6 = 1;
  v40[0] = a5[v18 + 1];
  if ( !v36 )
  {
    v9 = 1;
    goto LABEL_66;
  }
  v24 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD0u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v38);
LABEL_81:
  if ( Block && v6 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v27 = *(_DWORD *)a5;
    v47 = 0;
    v50 = 0;
    v53 = 0;
    v37 = v27;
    v45 = &v37;
    v48 = &v32;
    v51 = &v31;
    v46 = 4;
    v49 = 1;
    v31 = v15;
    v52 = 1;
    v28 = v24 || v9;
    v56 = 0;
    v59 = 0;
    v62 = 0;
    v30 = v28;
    v54 = &v30;
    v57 = &v33;
    v60 = v40;
    v55 = 1;
    v33 = v24;
    v58 = 1;
    v61 = 8;
    TlgWrite(v25, &unk_14007661F, (LPCGUID)(v26 + 8), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
