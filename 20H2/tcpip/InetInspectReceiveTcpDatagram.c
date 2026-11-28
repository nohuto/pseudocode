/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C005B190
 * Callers:
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2AF0 (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C01151D4 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01157A0 (TcpSynTcbReceive.c)
 * Callees:
 *     AleInspectTcpDatagram @ 0x1C0008540 (AleInspectTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0086224 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C01250D0 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128CE0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132B04 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E99C (AleEdgeIFsUpdateOriginalProfileId.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  unsigned int v11; // r14d
  __int128 *v12; // r13
  char v13; // bl
  int *v14; // rdi
  int v15; // eax
  __int64 DpcTimeCount; // rcx
  int *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned int ProfileIdFromInterface; // r12d
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // r8
  unsigned int v27; // edx
  bool v28; // cl
  unsigned __int16 v29; // r14
  int v30; // r13d
  unsigned __int16 v31; // di
  _QWORD *v32; // rdi
  __int64 v33; // rax
  bool v34; // r12
  __int64 v35; // r14
  char v36; // cl
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // di
  _DWORD *v42; // rax
  __int64 v43; // rdx
  int *v44; // rbx
  int v45; // eax
  ULONG v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rdx
  char v50; // r13
  _QWORD *v51; // rax
  char updated; // al
  char v53; // cl
  __int64 v54; // rcx
  __int64 v55; // [rsp+38h] [rbp-C8h]
  char v57; // [rsp+54h] [rbp-ACh]
  unsigned int v59; // [rsp+5Ch] [rbp-A4h]
  int v60; // [rsp+60h] [rbp-A0h]
  unsigned int v61; // [rsp+64h] [rbp-9Ch] BYREF
  int v62; // [rsp+68h] [rbp-98h] BYREF
  __int64 v63; // [rsp+70h] [rbp-90h]
  unsigned int v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-60h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v69; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v70[2]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = 1;
  v65 = a1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a7 + 17);
  v63 = a6;
  v67 = 0LL;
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
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v17 + 2) = DpcTimeCount;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    goto LABEL_76;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_76;
      goto LABEL_9;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_76;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_76;
    goto LABEL_10;
  }
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_76;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( a2 && !a8 )
    {
      v18 = *(_DWORD *)(a2 + 32) & 0x100000;
      if ( a3 == 2 )
        v19 = v18 ? 48LL : 44LL;
      else
        v19 = v18 ? 50LL : 46LL;
      if ( !(unsigned __int8)KfdIsLayerEmpty(v19) )
      {
        v21 = v63;
        goto LABEL_18;
      }
    }
    goto LABEL_55;
  }
LABEL_76:
  v21 = v63;
  v11 = WfpTlShimInspectRecvTcpDatagram(a2, a3, a4, a5, v63, a7, a8, a9, (__int64)a10, (__int64)&v67);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v11 != 1 )
  {
    v13 |= 8u;
    goto LABEL_59;
  }
  v12 = &v67;
  if ( !(_BYTE)v67 )
  {
LABEL_18:
    if ( a10 && *a10 )
    {
      v11 = 1;
      goto LABEL_55;
    }
    if ( a7 == v21
      && a2
      && v12
      && !*((_BYTE *)v12 + 1)
      && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v20, v21) )
    {
      *a10 = 1;
      v11 = 1;
      goto LABEL_55;
    }
    v64 = 0;
    v57 = 0;
    if ( v12 )
    {
      v37 = *((_DWORD *)v12 + 1);
      v27 = *((_DWORD *)v12 + 3);
      v36 = *((_BYTE *)v12 + 2);
      goto LABEL_98;
    }
    v22 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 48) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v20, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v22 + 56);
    v24 = *(unsigned __int16 *)(a2 + 400);
    v25 = 0;
    v61 = 0;
    KfdGetLayerCacheEpoch(v24, &v61);
    v27 = v61;
    v59 = v61;
    v28 = *(_DWORD *)(a2 + 376) != v61;
    if ( (*(_DWORD *)(a2 + 36) & 0x80000) != 0 )
    {
      v25 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFF7FFFF);
    }
    v29 = 85;
    v30 = v25 | 1;
    if ( !v28 )
      v30 = v25;
    v31 = 82;
    if ( *(_WORD *)(a2 + 40) != 2 )
    {
      v31 = 86;
      v29 = 89;
    }
    if ( v31 <= v29 )
    {
      while ( 1 )
      {
        v62 = 0;
        KfdGetLayerPreclassifyEpoch(v31, &v62);
        if ( v62 != *(_DWORD *)(a2 + 4LL * ((v31 - 82) % 4) + 384) )
          break;
        if ( ++v31 > v29 )
          goto LABEL_35;
      }
      v30 |= 0x8000u;
LABEL_35:
      v27 = v59;
    }
    v32 = (_QWORD *)(a2 + 272);
    LOBYTE(v26) = (*(_BYTE *)(a2 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a2 + 300);
    if ( (*(_DWORD *)(a2 + 36) & 0x8000) != 0 )
    {
      if ( ProfileIdFromInterface )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(a2 + 272, ProfileIdFromInterface, v26);
        v27 = v59;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFF7FFF);
      }
    }
    if ( (_BYTE)v26 )
      v30 |= 8u;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) == 0 && (*(_DWORD *)(a2 + 36) & 0x800) != 0 )
    {
      v30 |= 0x80u;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFFF7FF);
    }
    v33 = *(_QWORD *)(a7 + 56);
    v34 = 0;
    v60 = v30;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v35 = *(_QWORD *)(v33 + 16);
    if ( (*(_BYTE *)(a2 + 296) & 1) == 0 )
      goto LABEL_95;
    if ( *(_DWORD *)(a2 + 304) == v27 && *v32 == v35 && *(_BYTE *)(a2 + 288) )
    {
      v36 = *(_BYTE *)(a2 + 288);
      v57 = v36;
      if ( *(_DWORD *)(a2 + 304) == v27 )
      {
LABEL_49:
        if ( (*(_DWORD *)(a2 + 36) & 0x800000) != 0 )
        {
          v30 |= 0x4000u;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFF7FFFFF);
        }
        if ( !v30 )
        {
          v37 = v64;
          v27 = v64;
          goto LABEL_53;
        }
        v37 = v30;
LABEL_98:
        if ( v37 )
        {
LABEL_99:
          v11 = AleInspectTcpDatagram((PKSPIN_LOCK)a2, a3, a4, a5, a7, 0LL, a9, v27, v37, v36);
          goto LABEL_55;
        }
LABEL_53:
        if ( v36 == 1 )
        {
          v11 = 1;
          goto LABEL_55;
        }
        goto LABEL_99;
      }
    }
    else
    {
      v36 = 0;
    }
    v50 = v36;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a2 + 304) == v59 )
    {
      if ( *v32 == v35 )
      {
        if ( !*(_BYTE *)(a2 + 288) )
          goto LABEL_94;
        v53 = *(_BYTE *)(a2 + 288);
        v34 = 1;
      }
      else
      {
        v51 = *(_QWORD **)(a2 + 280);
        if ( !v51 )
          goto LABEL_94;
        while ( *(v51 - 1) != v35 )
        {
          v51 = (_QWORD *)*v51;
          if ( !v51 )
            goto LABEL_94;
        }
        v53 = *(_BYTE *)(a2 + 288);
        v34 = v53 != 0;
        if ( !v53 )
          v53 = v50;
      }
      v57 = v53;
    }
LABEL_94:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v30 = v60;
    if ( v34 )
    {
LABEL_96:
      v36 = v57;
      v27 = v59;
      goto LABEL_49;
    }
LABEL_95:
    v30 |= 2u;
    goto LABEL_96;
  }
LABEL_55:
  if ( a3 == 2 )
    v38 = 70LL;
  else
    v38 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v38) )
    v11 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
LABEL_59:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v39 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v39 + 48) + 20LL) == 131 )
    {
      if ( a2 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v39, a2);
    }
  }
  v40 = *(_QWORD *)(a7 + 8);
  v41 = v13 | 1;
  if ( (*(_DWORD *)(v40 + 136) & 0x2000000) == 0 )
    v41 = v13;
  v42 = (_DWORD *)WfpNblInfoGet(v40);
  if ( v42 && (*v42 & 1) != 0 )
    v41 |= 4u;
  *(_BYTE *)(a7 + 17) = v41;
  if ( v11 == 2 )
  {
    v54 = *(_QWORD *)(a7 + 8);
    LOBYTE(v43) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v54, v43);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v44 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v45 = *v44;
  if ( *v44 == 1 )
  {
    memset(&v69, 0, sizeof(v69));
    KeQueryDpcWatchdogInformation(&v69);
    v46 = v69.DpcTimeCount;
    v47 = 14LL;
    v48 = 12LL;
  }
  else if ( v45 == 2 )
  {
    v47 = 10LL;
    v46 = MEMORY[0xFFFFF78000000008];
    v48 = 8LL;
  }
  else
  {
    if ( v45 != 3 )
      goto LABEL_70;
    --v44[26];
    v46 = MEMORY[0xFFFFF78000000008];
    if ( !v44[26] )
      *v44 = 0;
    v47 = 20LL;
    v48 = 18LL;
  }
  v44[v47] += v46 - v44[v48];
LABEL_70:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
  {
    LODWORD(v55) = 0;
    v70[1] = 0LL;
    v70[0] = v65;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v70,
      v65,
      a2,
      4,
      v11,
      v55);
  }
  return v11;
}
