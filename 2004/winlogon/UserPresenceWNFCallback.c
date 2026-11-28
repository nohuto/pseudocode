/*
 * XREFs of UserPresenceWNFCallback @ 0x140081830
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x1400801A8 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_lil @ 0x1400820A8 (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v6; // r14
  bool v8; // r13
  char v10; // r15
  CSession *v11; // rcx
  unsigned __int16 v12; // dx
  char v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r8
  CSession *v16; // r10
  unsigned int v17; // edi
  __int64 v18; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v20; // dx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // bl
  bool v24; // al
  __int64 v25; // rcx
  char v27; // [rsp+30h] [rbp-D0h] BYREF
  char v28; // [rsp+31h] [rbp-CFh] BYREF
  char v29; // [rsp+32h] [rbp-CEh] BYREF
  char v30; // [rsp+33h] [rbp-CDh] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+84h] [rbp-7Ch]
  char v42[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  __int64 *v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+C8h] [rbp-38h]
  int v48; // [rsp+CCh] [rbp-34h]
  char *v49; // [rsp+D0h] [rbp-30h]
  int v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+DCh] [rbp-24h]
  char *v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E8h] [rbp-18h]
  int v54; // [rsp+ECh] [rbp-14h]
  char *v55; // [rsp+F0h] [rbp-10h]
  int v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+FCh] [rbp-4h]
  char *v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  __int64 *v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+118h] [rbp+18h]
  int v63; // [rsp+11Ch] [rbp+1Ch]

  v6 = 0;
  v36 = 0LL;
  v8 = dword_1400C69E0 != a2;
  v28 = 0;
  v34 = -1LL;
  v27 = 0;
  v10 = 0;
  v35 = 0LL;
  if ( dword_1400C69E0 == a2 )
  {
    v11 = WPP_GLOBAL_Control;
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCEu,
        (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
        a2);
      v11 = WPP_GLOBAL_Control;
    }
    dword_1400C69E0 = a2;
    v10 = 1;
  }
  if ( !a5 )
  {
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x20) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 0xCFu, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v11 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 0x20) == 0 || *((_BYTE *)v11 + 25) < 2u )
      return 0LL;
    v12 = 208;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a5 && 16 * *(_DWORD *)a5 + 8 > a6 )
  {
    if ( v11 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 0x20) == 0 || *((_BYTE *)v11 + 25) < 2u )
      return 0LL;
    v12 = 209;
LABEL_24:
    WPP_SF_DD(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, a6);
    return 0LL;
  }
  if ( *((_DWORD *)a4 + 146) )
  {
    v13 = 1;
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x20) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 0xD2u, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
  }
  else
  {
    v13 = 0;
  }
  if ( !(unsigned int)IsUserStillActive(*((_QWORD *)a4 + 68)) )
    goto LABEL_36;
  v6 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD3u, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
LABEL_36:
    v16 = WPP_GLOBAL_Control;
  }
  v17 = 0;
  if ( !*(_DWORD *)a5 )
  {
    LOBYTE(v14) = 0;
    v23 = 0;
    goto LABEL_83;
  }
  while ( 1 )
  {
    if ( v8
      && v16 != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v16 + 28) & 0x20) != 0
      && *((_BYTE *)v16 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v16 + 2), v14, v15, v17, a5[2 * v17 + 1], a5[2 * v17 + 2]);
      v16 = WPP_GLOBAL_Control;
    }
    v38[1] = 0LL;
    v39 = 0;
    v40 = 0LL;
    v41 = 0;
    v35 = 0u;
    v36 = 0LL;
    if ( LODWORD(a5[2 * v17 + 2]) )
      goto LABEL_51;
    v18 = a5[2 * v17 + 1];
    v31 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v18, &v31);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      break;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v20 = 213;
LABEL_49:
    WPP_SF_D(
      *((_QWORD *)v16 + 2),
      v20,
      (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
      ShouldIgnoreDisplayRequestActivity);
LABEL_50:
    v16 = WPP_GLOBAL_Control;
LABEL_51:
    LOBYTE(v14) = v27;
LABEL_52:
    if ( ++v17 >= *(_DWORD *)a5 )
    {
      if ( (_BYTE)v14 )
      {
        if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v16 + 2), 0xD9u, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
        DWORD2(v35) = 1;
        WlStateMachineSetSignal(0x24u, (struct _StateMachineSignalData *)&v35);
        LOBYTE(v14) = v27;
      }
      v23 = v28;
      goto LABEL_83;
    }
  }
  if ( v13 && !v31 )
    goto LABEL_50;
  v21 = a5[2 * v17 + 1];
  v32 = 0;
  ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v21, &v32);
  if ( ShouldIgnoreDisplayRequestActivity < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v20 = 214;
    goto LABEL_49;
  }
  if ( v6 && !v32 )
    goto LABEL_50;
  v22 = a5[2 * v17 + 1];
  v33 = 0;
  ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v22, &v33);
  if ( ShouldIgnoreDisplayRequestActivity < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_75:
      LOBYTE(v14) = v27;
      goto LABEL_52;
    }
    v20 = 215;
    goto LABEL_49;
  }
  v10 = 1;
  v34 = a5[2 * v17 + 1];
  if ( !v33 )
  {
    v16 = WPP_GLOBAL_Control;
    LOBYTE(v14) = 1;
    v27 = 1;
    goto LABEL_52;
  }
  v23 = 1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
  }
  *((_QWORD *)&v35 + 1) = 0x100000001LL;
  WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v35);
  LOBYTE(v14) = v27;
LABEL_83:
  if ( Block
    && v10
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v24 = v23 || (_BYTE)v14;
    v25 = v34;
    v63 = 0;
    v60 = 0;
    v57 = 0;
    v54 = 0;
    v51 = 0;
    v48 = 0;
    v45 = 0;
    v27 = v24;
    LODWORD(v34) = *(_DWORD *)a5;
    v61 = &v37;
    v58 = &v28;
    v55 = &v27;
    v52 = &v29;
    v49 = &v30;
    v46 = &v34;
    v37 = v25;
    v43 = v38;
    v62 = 8;
    v44 = 8;
    v28 = v23;
    v29 = v6;
    v30 = v13;
    v38[0] = 0x1000000LL;
    v59 = 1;
    v56 = 1;
    v53 = 1;
    v50 = 1;
    v47 = 4;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1400C2758,
      (unsigned __int8 *)dword_1400A9726,
      (const GUID *)((char *)Block + 8),
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  }
  return 0LL;
}
