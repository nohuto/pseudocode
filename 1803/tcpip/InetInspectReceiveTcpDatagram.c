/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C00208B0
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C002DFD4 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C010F084 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     AleIsReauthNeeded @ 0x1C0020D10 (AleIsReauthNeeded.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectTcpDatagram @ 0x1C008B17C (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C011D588 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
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
        _BYTE *a10)
{
  __int64 v11; // rdi
  unsigned int v12; // r14d
  char v13; // bl
  int *v14; // r15
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // rdi
  int v18; // eax
  KSPIN_LOCK *v19; // r15
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _BYTE *v23; // rax
  __int64 v24; // rcx
  char IsReauthNeeded; // al
  int v26; // edx
  bool v27; // zf
  char v28; // al
  int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  char v33; // di
  _DWORD *v34; // rax
  __int64 v35; // rdx
  int *v36; // rbx
  int v37; // eax
  ULONG v38; // eax
  __int64 v39; // rcx
  __int64 v41; // rcx
  __int64 v42; // [rsp+38h] [rbp-A9h]
  char v43; // [rsp+50h] [rbp-91h] BYREF
  unsigned __int16 v44; // [rsp+52h] [rbp-8Fh]
  int v45; // [rsp+54h] [rbp-8Dh] BYREF
  __int64 v46; // [rsp+58h] [rbp-89h] BYREF
  _BYTE *v47; // [rsp+60h] [rbp-81h]
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-79h]
  __int64 v49; // [rsp+70h] [rbp-71h]
  __int64 v50; // [rsp+78h] [rbp-69h]
  _QWORD v51[2]; // [rsp+80h] [rbp-61h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-51h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v53; // [rsp+A8h] [rbp-39h] BYREF
  _BYTE v54[16]; // [rsp+C0h] [rbp-21h] BYREF

  v11 = a6;
  v12 = 1;
  v50 = a1;
  v13 = *(_BYTE *)(a7 + 17);
  v44 = a4;
  SpinLock = a2;
  v49 = a6;
  v47 = 0LL;
  v14 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
  }
  else if ( v15 )
  {
    if ( v15 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v17 = v14 + 4;
    }
    else
    {
      if ( v15 != 3 )
        goto LABEL_4;
      ++v14[26];
      v17 = v14 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v14 = 3;
    v17 = v14 + 14;
    memset(v14 + 14, 0, 0x30uLL);
    memset(v14 + 2, 0, 0x30uLL);
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v17 + 2) = DpcTimeCount;
  v11 = v49;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0 )
    goto LABEL_53;
  if ( gWfpIPSecDispatchTable )
  {
    v18 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v18 > 0 )
      goto LABEL_53;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_53;
      goto LABEL_11;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_53;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_53;
    goto LABEL_12;
  }
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_53;
LABEL_12:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v19 = SpinLock;
    if ( SpinLock && !a8 )
    {
      v20 = *((_DWORD *)SpinLock + 8);
      if ( a3 == 2 )
        v21 = (v20 & 0x100000) != 0 ? 48LL : 44LL;
      else
        v21 = (v20 & 0x100000) != 0 ? 50LL : 46LL;
      if ( !(unsigned __int8)KfdIsLayerEmpty(v21) )
      {
        v23 = v47;
        goto LABEL_20;
      }
    }
    goto LABEL_30;
  }
LABEL_53:
  v19 = SpinLock;
  v12 = WfpTlShimInspectRecvTcpDatagram((_DWORD)SpinLock, a3, v44, a5, v11, a7, a8, a9, (__int64)a10, (__int64)v54);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v12 != 1 )
  {
    v13 |= 8u;
    goto LABEL_34;
  }
  v23 = v54;
  v47 = v54;
  if ( !v54[0] )
  {
LABEL_20:
    if ( a10 && *a10 )
    {
      v12 = 1;
      goto LABEL_30;
    }
    if ( a7 == v11 && v19 )
    {
      if ( !v23 )
        goto LABEL_24;
      if ( !v23[1] )
      {
        if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v19, v22, v11) )
        {
          *a10 = 1;
          v12 = 1;
          goto LABEL_30;
        }
        v23 = v47;
      }
    }
    if ( v23 )
    {
      v29 = *((_DWORD *)v23 + 1);
      v26 = *((_DWORD *)v23 + 3);
      v28 = v23[2];
      goto LABEL_64;
    }
LABEL_24:
    v24 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v24 + 40) + 20LL) == 131 )
      WfpGetProfileIdFromInterface(v24, v22, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
    IsReauthNeeded = AleIsReauthNeeded(v19, (__int64)&v46, (__int64)&v45, (__int64)&v43);
    v26 = v45;
    v27 = IsReauthNeeded == 0;
    v28 = v43;
    if ( v27 )
    {
      v29 = 0;
      goto LABEL_28;
    }
    v29 = v46;
LABEL_64:
    if ( v29 )
    {
LABEL_65:
      v12 = AleInspectTcpDatagram((_DWORD)v19, a3, v44, a5, a7, 0LL, a9, v26, v29, v28);
      goto LABEL_30;
    }
LABEL_28:
    if ( v28 == 1 )
    {
      v12 = 1;
      goto LABEL_30;
    }
    goto LABEL_65;
  }
LABEL_30:
  if ( a3 == 2 )
    v30 = 70LL;
  else
    v30 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v30) )
    v12 = WfpTlShimInspectStreamPacket((_DWORD)v19, a3, v44, a5, a7, 0LL, a9);
LABEL_34:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v31 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL) == 131 )
    {
      if ( v19 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v31, v19);
    }
  }
  v32 = *(_QWORD *)(a7 + 8);
  v33 = v13 | 1;
  if ( (*(_DWORD *)(v32 + 136) & 0x2000000) == 0 )
    v33 = v13;
  v34 = (_DWORD *)WfpNblInfoGet(v32);
  if ( v34 && (*v34 & 1) != 0 )
    v33 |= 4u;
  *(_BYTE *)(a7 + 17) = v33;
  if ( v12 == 2 )
  {
    v41 = *(_QWORD *)(a7 + 8);
    LOBYTE(v35) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v41, v35);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v36 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v37 = *v36;
  if ( *v36 == 1 )
  {
    memset(&v53, 0, sizeof(v53));
    KeQueryDpcWatchdogInformation(&v53);
    v38 = v53.DpcTimeCount;
    v39 = 8LL;
  }
  else if ( v37 == 2 )
  {
    v39 = 4LL;
    v38 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v37 != 3 )
      goto LABEL_45;
    --v36[26];
    v38 = MEMORY[0xFFFFF78000000008];
    if ( !v36[26] )
      *v36 = 0;
    v39 = 14LL;
  }
  v36[v39 + 6] += v38 - v36[v39 + 4];
LABEL_45:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    v51[0] = v50;
    LODWORD(v42) = 0;
    v51[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v51,
      v50,
      (char)v19,
      4,
      v12,
      v42);
  }
  return v12;
}
