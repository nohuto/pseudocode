/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C002BC50
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C01498D8 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01556B0 (WfpTlShimInspectStreamPacket.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        KSPIN_LOCK *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        __int64 a10)
{
  unsigned __int16 v10; // r15
  PKSPIN_LOCK v11; // r12
  unsigned int v12; // r14d
  __int64 *v13; // r13
  char v14; // bl
  ULONG CurrentProcessorNumber; // eax
  __int64 DpcTimeCount; // rcx
  unsigned __int64 v17; // rdx
  int *v18; // rsi
  int v19; // eax
  int *v20; // rax
  unsigned __int16 v21; // si
  _BYTE *v22; // rsi
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  char v30; // si
  _DWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  char v34; // r14
  int v35; // esi
  int v36; // r12d
  int ProfileIdFromInterface; // r15d
  __int64 v38; // rcx
  int v39; // r13d
  int *v40; // rbx
  int v41; // eax
  ULONG v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v46; // [rsp+38h] [rbp-B9h]
  int v47; // [rsp+38h] [rbp-B9h]
  int v48; // [rsp+40h] [rbp-B1h]
  int v49; // [rsp+40h] [rbp-B1h]
  int v50; // [rsp+50h] [rbp-A1h]
  char v51; // [rsp+60h] [rbp-91h] BYREF
  unsigned __int16 v52; // [rsp+62h] [rbp-8Fh]
  unsigned __int16 v53; // [rsp+64h] [rbp-8Dh]
  int v54; // [rsp+68h] [rbp-89h] BYREF
  int v55; // [rsp+6Ch] [rbp-85h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+70h] [rbp-81h]
  __int64 v57; // [rsp+78h] [rbp-79h]
  __int64 v58; // [rsp+80h] [rbp-71h]
  __int64 v59; // [rsp+88h] [rbp-69h]
  _QWORD v60[2]; // [rsp+90h] [rbp-61h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-51h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v62; // [rsp+B8h] [rbp-39h] BYREF
  _BYTE v63[16]; // [rsp+D0h] [rbp-21h] BYREF

  v10 = a3;
  v11 = a2;
  v58 = a6;
  v12 = 1;
  v13 = 0LL;
  v59 = a1;
  v14 = *(_BYTE *)(a7 + 17);
  v57 = a10;
  v52 = a4;
  v53 = a3;
  SpinLock = a2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v17 = 0xFFFFF78000000008uLL;
  v18 = *(int **)(gWfpPerProContext + 72 * CurrentProcessorNumber);
  v19 = *v18;
  if ( *v18 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v18 + 8;
    goto LABEL_9;
  }
  switch ( v19 )
  {
    case 0:
      *v18 = 3;
      *((_QWORD *)v18 + 7) = 0LL;
      v20 = v18 + 14;
      *((_QWORD *)v18 + 8) = 0LL;
      *((_QWORD *)v18 + 9) = 0LL;
      *((_QWORD *)v18 + 10) = 0LL;
      *((_QWORD *)v18 + 11) = 0LL;
      *((_QWORD *)v18 + 12) = 0LL;
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v18 + 2) = 0LL;
      *((_QWORD *)v18 + 3) = 0LL;
      *((_QWORD *)v18 + 4) = 0LL;
      *((_QWORD *)v18 + 5) = 0LL;
      *((_QWORD *)v18 + 6) = 0LL;
      v18[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_9;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v18 + 4;
      goto LABEL_9;
    case 3:
      ++v18[26];
      v20 = v18 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_9:
      *((_QWORD *)v20 + 2) = DpcTimeCount;
      break;
  }
  v21 = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable(DpcTimeCount, v17) > 0 )
  {
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( v10 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_16;
LABEL_20:
      if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
        goto LABEL_16;
      goto LABEL_23;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_16;
  }
  if ( v10 == 2 )
    goto LABEL_20;
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_16;
LABEL_23:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( !v11 || a8 )
      goto LABEL_45;
    v24 = *((_DWORD *)v11 + 8);
    if ( v10 == 2 )
    {
      v25 = (v24 & 0x100000) != 0 ? 48LL : 44LL;
    }
    else
    {
      v25 = 50LL;
      if ( (v24 & 0x100000) == 0 )
        v25 = 46LL;
    }
    if ( (unsigned __int8)KfdIsLayerEmpty(v25) )
      goto LABEL_45;
    v22 = (_BYTE *)v57;
    goto LABEL_35;
  }
LABEL_16:
  v22 = (_BYTE *)v57;
  v12 = WfpTlShimInspectRecvTcpDatagram(v11, v58, a7, a8, a9, v57, (__int64)v63);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v12 != 1 )
  {
    v14 |= 8u;
    goto LABEL_49;
  }
  v13 = (__int64 *)v63;
  if ( v63[0] )
    goto LABEL_44;
LABEL_35:
  if ( v22 && *v22 )
    goto LABEL_43;
  if ( a7 != v58 || !v11 || !v13 || *((_BYTE *)v13 + 1) || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v11) )
  {
    v54 = 0;
    if ( v13 )
    {
      v34 = *((_BYTE *)v13 + 2);
      v35 = *((_DWORD *)v13 + 1);
      v36 = *((_DWORD *)v13 + 3);
      ProfileIdFromInterface = *((_DWORD *)v13 + 2);
      v51 = v34;
      v54 = v35;
      v55 = v36;
    }
    else
    {
      v38 = *(_QWORD *)(a7 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v38 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v38, v23, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
      else
        ProfileIdFromInterface = *(_DWORD *)(v38 + 48);
      AleIsReauthNeeded(v11, (__int64)&v54, (__int64)&v55, (__int64)&v51);
      v35 = v54;
      v36 = v55;
      v34 = v51;
    }
    if ( !(unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) || v35 )
    {
      v39 = 0;
      if ( v35 )
        goto LABEL_74;
    }
    else
    {
      v39 = 1;
    }
    if ( v34 == 1 )
    {
      v11 = SpinLock;
      v10 = v53;
      goto LABEL_43;
    }
LABEL_74:
    if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
    {
      v50 = ProfileIdFromInterface;
      v10 = v53;
      v48 = v35;
      v21 = a5;
      v46 = v36;
      v11 = SpinLock;
      v12 = AleInspectTcpDatagram(SpinLock, a7, 0LL, a9, v46, v48, v34, v50, v39);
    }
    else
    {
      v10 = v53;
      v49 = v35;
      v21 = a5;
      v47 = v36;
      v11 = SpinLock;
      v12 = AleInspectTcpDatagramOld((_DWORD)SpinLock, v53, v52, a5, a7, 0LL, a9, v47, v49, v34);
    }
    goto LABEL_45;
  }
  *v22 = 1;
LABEL_43:
  v12 = 1;
LABEL_44:
  v21 = a5;
LABEL_45:
  v26 = 70LL;
  if ( v10 != 2 )
    v26 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v26) )
    v12 = WfpTlShimInspectStreamPacket((_DWORD)v11, v10, v52, v21, a7, 0LL, a9);
LABEL_49:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v27 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 40LL);
    if ( *(_DWORD *)(v27 + 20) == 131 )
    {
      if ( v11 )
      {
        v28 = *(_DWORD *)(v27 + 24);
        if ( v28 == 14 || v28 == 1 )
          _InterlockedOr((volatile signed __int32 *)v11 + 9, 0x1000u);
      }
    }
  }
  v29 = *(_QWORD *)(a7 + 8);
  v30 = v14 | 1;
  if ( (*(_DWORD *)(v29 + 136) & 0x2000000) == 0 )
    v30 = v14;
  v31 = (_DWORD *)WfpNblInfoGet(v29);
  if ( v31 && (*v31 & 1) != 0 )
    v30 |= 4u;
  *(_BYTE *)(a7 + 17) = v30;
  if ( v12 == 2 )
  {
    v33 = *(_QWORD *)(a7 + 8);
    LOBYTE(v32) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v33, v32);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&v62, 0, sizeof(v62));
    KeQueryDpcWatchdogInformation(&v62);
    v42 = v62.DpcTimeCount;
    v43 = 14LL;
    v44 = 12LL;
    goto LABEL_87;
  }
  if ( v41 == 2 )
  {
    v43 = 10LL;
    v42 = MEMORY[0xFFFFF78000000008];
    v44 = 8LL;
LABEL_87:
    v40[v43] += v42 - v40[v44];
    goto LABEL_88;
  }
  if ( v41 == 3 )
  {
    --v40[26];
    v42 = MEMORY[0xFFFFF78000000008];
    if ( !v40[26] )
      *v40 = 0;
    v43 = 20LL;
    v44 = 18LL;
    goto LABEL_87;
  }
LABEL_88:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v60[1] = 0LL;
    v60[0] = v59;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v60,
      v59,
      (char)v11,
      4,
      v12,
      0);
  }
  return v12;
}
