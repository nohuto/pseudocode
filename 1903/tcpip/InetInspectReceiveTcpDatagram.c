/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C0025C40
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C00020E8 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0157040 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C015F968 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016ADAC (AleEdgeIFsUpdateOriginalProfileId.c)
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
  __int64 *v10; // rdi
  char v12; // bl
  unsigned int v13; // r14d
  int *v14; // r12
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rcx
  unsigned int ProfileIdFromInterface; // r13d
  int v24; // edi
  __int64 v25; // r8
  int v26; // edx
  bool v27; // cl
  unsigned __int16 v28; // r14
  int v29; // r12d
  unsigned __int16 v30; // di
  _QWORD *v31; // rdi
  int v32; // r14d
  __int64 v33; // r13
  bool v34; // zf
  char v35; // r12
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  char v39; // di
  _DWORD *v40; // rax
  __int64 v41; // rdx
  int *v42; // rbx
  int v43; // eax
  ULONG v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  int v48; // eax
  bool v49; // r13
  char updated; // al
  _QWORD *v52; // rax
  __int64 v53; // rcx
  char v54; // [rsp+50h] [rbp-A1h]
  char v55; // [rsp+50h] [rbp-A1h]
  int v58; // [rsp+58h] [rbp-99h]
  int v59; // [rsp+68h] [rbp-89h] BYREF
  int v60; // [rsp+6Ch] [rbp-85h] BYREF
  __int64 v61; // [rsp+70h] [rbp-81h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-79h] BYREF
  __int64 v63[2]; // [rsp+90h] [rbp-61h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-51h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v65; // [rsp+B8h] [rbp-39h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp-21h] BYREF

  v10 = 0LL;
  v61 = a1;
  v12 = *(_BYTE *)(a7 + 17);
  v13 = 1;
  v63[0] = 0LL;
  v63[1] = 0LL;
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
  v10 = 0LL;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    goto LABEL_84;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_84;
      goto LABEL_9;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_84;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_84;
    goto LABEL_10;
  }
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_84;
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
        v21 = a6;
        goto LABEL_18;
      }
    }
    goto LABEL_53;
  }
LABEL_84:
  v21 = a6;
  v13 = WfpTlShimInspectRecvTcpDatagram((PKSPIN_LOCK)a2, a6, a7, a8, a9, (__int64)a10, (__int64)v63);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v13 != 1 )
  {
    v12 |= 8u;
    goto LABEL_57;
  }
  v10 = v63;
  if ( !LOBYTE(v63[0]) )
  {
LABEL_18:
    if ( a10 && *a10 )
    {
      v13 = 1;
      goto LABEL_53;
    }
    if ( a7 == v21 )
    {
      if ( a2 )
      {
        if ( v10 )
        {
          if ( !*((_BYTE *)v10 + 1) )
          {
            if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v20, v21) )
            {
              *a10 = 1;
              v13 = 1;
              goto LABEL_53;
            }
          }
        }
      }
    }
    if ( v10 )
    {
      v32 = *((_DWORD *)v10 + 1);
      v26 = *((_DWORD *)v10 + 3);
      v35 = *((_BYTE *)v10 + 2);
      goto LABEL_93;
    }
    v22 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v20, *(_QWORD *)(a7 + 32), 0LL, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v22 + 48);
    v24 = 0;
    KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a2 + 400), &v59);
    v26 = v59;
    v58 = v59;
    v27 = *(_DWORD *)(a2 + 376) != v59;
    if ( (*(_DWORD *)(a2 + 36) & 0x80000) != 0 )
    {
      v24 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFF7FFFF);
    }
    v28 = 85;
    v29 = v24 | 1;
    if ( !v27 )
      v29 = v24;
    v30 = 82;
    if ( *(_WORD *)(a2 + 40) != 2 )
    {
      v30 = 86;
      v28 = 89;
    }
    if ( v30 <= v28 )
    {
      while ( 1 )
      {
        KfdGetLayerPreclassifyEpoch(v30, &v60);
        if ( v60 != *(_DWORD *)(a2 + 4LL * ((v30 - 82) % 4) + 384) )
          break;
        if ( ++v30 > v28 )
          goto LABEL_33;
      }
      v29 |= 0x8000u;
LABEL_33:
      v26 = v58;
    }
    v31 = (_QWORD *)(a2 + 272);
    LOBYTE(v25) = (*(_BYTE *)(a2 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a2 + 300);
    if ( (*(_DWORD *)(a2 + 36) & 0x8000) != 0 )
    {
      if ( ProfileIdFromInterface )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(a2 + 272, ProfileIdFromInterface, v25);
        v26 = v58;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFF7FFF);
      }
    }
    v32 = v29 | 8;
    if ( !(_BYTE)v25 )
      v32 = v29;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) == 0 && (*(_DWORD *)(a2 + 36) & 0x800) != 0 )
    {
      v32 |= 0x80u;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFFF7FF);
    }
    v33 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    v34 = (*(_BYTE *)(a2 + 296) & 1) == 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v34 )
    {
      v35 = v54;
      goto LABEL_104;
    }
    if ( *(_DWORD *)(a2 + 304) == v26 && *v31 == v33 && (v35 = *(_BYTE *)(a2 + 288)) != 0 )
    {
      if ( *(_DWORD *)(a2 + 304) == v26 )
        goto LABEL_47;
    }
    else
    {
      v35 = v54;
    }
    v55 = v35;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a2 + 304) != v58 )
      goto LABEL_102;
    if ( *v31 == v33 )
    {
      v49 = 0;
      if ( *(_BYTE *)(a2 + 288) )
      {
        v35 = *(_BYTE *)(a2 + 288);
        v49 = 1;
      }
    }
    else
    {
      v52 = *(_QWORD **)(a2 + 280);
      if ( !v52 )
      {
LABEL_102:
        v49 = 0;
        goto LABEL_103;
      }
      while ( *(v52 - 1) != v33 )
      {
        v52 = (_QWORD *)*v52;
        if ( !v52 )
          goto LABEL_102;
      }
      v35 = *(_BYTE *)(a2 + 288);
      v49 = v35 != 0;
      if ( !v35 )
        v35 = v55;
    }
LABEL_103:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v49 )
    {
LABEL_105:
      v26 = v58;
LABEL_47:
      if ( (*(_DWORD *)(a2 + 36) & 0x800000) != 0 )
      {
        v32 |= 0x4000u;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFF7FFFFF);
      }
      if ( !v32 )
      {
        v26 = 0;
        v32 = 0;
        goto LABEL_51;
      }
LABEL_93:
      if ( v32 )
      {
LABEL_94:
        v13 = AleInspectTcpDatagram((PKSPIN_LOCK)a2, a7, 0LL, a9, v26, v32, v35);
        goto LABEL_53;
      }
LABEL_51:
      if ( v35 == 1 )
      {
        v13 = 1;
        goto LABEL_53;
      }
      goto LABEL_94;
    }
LABEL_104:
    v32 |= 2u;
    goto LABEL_105;
  }
LABEL_53:
  if ( a3 == 2 )
    v36 = 70LL;
  else
    v36 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v36) )
    v13 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
LABEL_57:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v13 == 1 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 40LL);
    if ( *(_DWORD *)(v37 + 20) == 131 )
    {
      if ( a2 )
      {
        v48 = *(_DWORD *)(v37 + 24);
        if ( v48 == 14 || v48 == 1 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 36), 0x1000u);
      }
    }
  }
  v38 = *(_QWORD *)(a7 + 8);
  v39 = v12 | 1;
  if ( (*(_DWORD *)(v38 + 136) & 0x2000000) == 0 )
    v39 = v12;
  v40 = (_DWORD *)WfpNblInfoGet(v38);
  if ( v40 && (*v40 & 1) != 0 )
    v39 |= 4u;
  *(_BYTE *)(a7 + 17) = v39;
  if ( v13 == 2 )
  {
    v53 = *(_QWORD *)(a7 + 8);
    LOBYTE(v41) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v53, v41);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v13 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v42 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v43 = *v42;
  if ( *v42 == 1 )
  {
    memset(&v65, 0, sizeof(v65));
    KeQueryDpcWatchdogInformation(&v65);
    v44 = v65.DpcTimeCount;
    v45 = 14LL;
    v46 = 12LL;
  }
  else if ( v43 == 2 )
  {
    v45 = 10LL;
    v44 = MEMORY[0xFFFFF78000000008];
    v46 = 8LL;
  }
  else
  {
    if ( v43 != 3 )
      goto LABEL_68;
    --v42[26];
    v44 = MEMORY[0xFFFFF78000000008];
    if ( !v42[26] )
      *v42 = 0;
    v45 = 20LL;
    v46 = 18LL;
  }
  v42[v45] += v44 - v42[v46];
LABEL_68:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    v66[1] = 0LL;
    v66[0] = v61;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v66,
      v61,
      a2,
      4,
      v13,
      0);
  }
  return v13;
}
