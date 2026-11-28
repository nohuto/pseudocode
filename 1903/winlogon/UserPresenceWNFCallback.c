/*
 * XREFs of UserPresenceWNFCallback @ 0x140078380
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x140076D48 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x140078B98 (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v6; // r12
  char v9; // r13
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r14
  CMachine *v16; // r10
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // bl
  bool v25; // al
  char v27; // [rsp+30h] [rbp-D0h] BYREF
  bool v28; // [rsp+31h] [rbp-CFh] BYREF
  bool v29; // [rsp+32h] [rbp-CEh] BYREF
  char v30; // [rsp+33h] [rbp-CDh] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+84h] [rbp-7Ch]
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  int *v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+C8h] [rbp-38h]
  int v48; // [rsp+CCh] [rbp-34h]
  bool *v49; // [rsp+D0h] [rbp-30h]
  int v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+DCh] [rbp-24h]
  char *v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E8h] [rbp-18h]
  int v54; // [rsp+ECh] [rbp-14h]
  bool *v55; // [rsp+F0h] [rbp-10h]
  int v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+FCh] [rbp-4h]
  char *v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  __int64 *v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+118h] [rbp+18h]
  int v63; // [rsp+11Ch] [rbp+1Ch]

  v6 = 0;
  v35 = 0uLL;
  v36 = 0LL;
  v27 = 0;
  v37 = -1LL;
  v9 = 0;
  v28 = dword_1400B6990 != a2;
  if ( dword_1400B6990 == a2 )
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
        0xCEu,
        (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
        a2);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400B6990 = a2;
    v6 = 1;
  }
  if ( !a5 )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xCFu, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 208;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 209;
LABEL_24:
    WPP_SF_dd(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, a6);
    return 0LL;
  }
  if ( *((_DWORD *)a4 + 146) )
  {
    v12 = 1;
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD2u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
  else
  {
    v12 = 0;
  }
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 68)) )
  {
    v15 = 0;
    goto LABEL_37;
  }
  v15 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD3u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
LABEL_37:
    v16 = WPP_GLOBAL_Control;
  }
  v17 = 0;
  if ( !*(_DWORD *)a5 )
  {
    v24 = 0;
    goto LABEL_82;
  }
  while ( 1 )
  {
    if ( v28
      && v16 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v16 + 28) & 0x20) != 0
      && *((_BYTE *)v16 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v16 + 2), v13, v14, v17, a5[2 * v17 + 1], a5[2 * v17 + 2]);
      v16 = WPP_GLOBAL_Control;
    }
    v38[1] = 0LL;
    v39 = 0;
    v40 = 0LL;
    v18 = 2LL * v17;
    v41 = 0;
    v35 = 0u;
    v36 = 0LL;
    if ( LODWORD(a5[v18 + 2]) )
      goto LABEL_68;
    v19 = a5[v18 + 1];
    v31 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v19, &v31);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_68;
      }
      v21 = 213;
      goto LABEL_50;
    }
    if ( v12 && !v31 )
      goto LABEL_67;
    v22 = a5[v18 + 1];
    v32 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v22, &v32);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_68;
      }
      v21 = 214;
      goto LABEL_50;
    }
    if ( v15 && !v32 )
      goto LABEL_67;
    v23 = a5[v18 + 1];
    v33 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v23, &v33);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      break;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_68;
    }
    v21 = 215;
LABEL_50:
    WPP_SF_d(
      *((_QWORD *)v16 + 2),
      v21,
      (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
      ShouldIgnoreDisplayRequestActivity);
LABEL_67:
    v16 = WPP_GLOBAL_Control;
LABEL_68:
    if ( ++v17 >= *(_DWORD *)a5 )
    {
      if ( v9 )
      {
        if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v16 + 2), 0xD9u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
        DWORD2(v35) = 1;
        WlStateMachineSetSignal(36LL, (struct _StateMachineSignalData *)&v35);
      }
      v24 = v27;
      goto LABEL_82;
    }
  }
  v6 = 1;
  v37 = a5[v18 + 1];
  if ( !v33 )
  {
    v9 = 1;
    goto LABEL_67;
  }
  v24 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
  *((_QWORD *)&v35 + 1) = 0x100000001LL;
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v35);
LABEL_82:
  if ( Block
    && v6
    && hProvider > 5u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v45 = 0;
    v48 = 0;
    v51 = 0;
    v54 = 0;
    v43 = v38;
    v34 = *(_DWORD *)a5;
    v46 = &v34;
    v49 = &v28;
    v52 = &v27;
    v38[0] = 0x1000000LL;
    v44 = 8;
    v47 = 4;
    v28 = v12;
    v50 = 1;
    v27 = v15;
    v53 = 1;
    v25 = v24 || v9;
    v57 = 0;
    v60 = 0;
    v63 = 0;
    v29 = v25;
    v55 = &v29;
    v58 = &v30;
    v61 = &v37;
    v56 = 1;
    v30 = v24;
    v59 = 1;
    v62 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14009B698,
      (LPCGUID)((char *)Block + 8),
      0LL,
      9u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
