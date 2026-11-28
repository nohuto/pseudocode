/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C0035C50
 * Callers:
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C014AD44 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0156A10 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C015F338 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016A79C (AleEdgeIFsUpdateOriginalProfileId.c)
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
  __int64 v26; // r9
  int v27; // edx
  bool v28; // cl
  unsigned __int16 v29; // r14
  int v30; // r12d
  unsigned __int16 v31; // di
  _QWORD *v32; // rdi
  int v33; // r14d
  __int64 v34; // r13
  bool v35; // zf
  char v36; // r12
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  char v40; // di
  _DWORD *v41; // rax
  __int64 v42; // rdx
  int *v43; // rbx
  int v44; // eax
  ULONG v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  int v49; // eax
  bool v50; // r13
  char updated; // al
  _QWORD *v53; // rax
  __int64 v54; // rcx
  char v55; // [rsp+50h] [rbp-A1h]
  char v56; // [rsp+50h] [rbp-A1h]
  int v59; // [rsp+58h] [rbp-99h]
  int v60; // [rsp+68h] [rbp-89h] BYREF
  int v61; // [rsp+6Ch] [rbp-85h] BYREF
  __int64 v62; // [rsp+70h] [rbp-81h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-79h] BYREF
  __int64 v64[2]; // [rsp+90h] [rbp-61h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-51h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v66; // [rsp+B8h] [rbp-39h] BYREF
  _QWORD v67[2]; // [rsp+D0h] [rbp-21h] BYREF

  v10 = 0LL;
  v62 = a1;
  v12 = *(_BYTE *)(a7 + 17);
  v13 = 1;
  v64[0] = 0LL;
  v64[1] = 0LL;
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
  v13 = WfpTlShimInspectRecvTcpDatagram((PKSPIN_LOCK)a2, a6, a7, a8, a9, (__int64)a10, (__int64)v64);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v13 != 1 )
  {
    v12 |= 8u;
    goto LABEL_57;
  }
  v10 = v64;
  if ( !LOBYTE(v64[0]) )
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
      v33 = *((_DWORD *)v10 + 1);
      v27 = *((_DWORD *)v10 + 3);
      v36 = *((_BYTE *)v10 + 2);
      goto LABEL_93;
    }
    v22 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v20, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v22 + 48);
    v24 = 0;
    KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a2 + 400), &v60);
    v27 = v60;
    v59 = v60;
    v28 = *(_DWORD *)(a2 + 376) != v60;
    if ( (*(_DWORD *)(a2 + 36) & 0x80000) != 0 )
    {
      v24 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFF7FFFF);
    }
    v29 = 85;
    v30 = v24 | 1;
    if ( !v28 )
      v30 = v24;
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
        KfdGetLayerPreclassifyEpoch(v31, &v61);
        if ( v61 != *(_DWORD *)(a2 + 4LL * ((v31 - 82) % 4) + 384) )
          break;
        if ( ++v31 > v29 )
          goto LABEL_33;
      }
      v30 |= 0x8000u;
LABEL_33:
      v27 = v59;
    }
    v32 = (_QWORD *)(a2 + 272);
    LOBYTE(v25) = (*(_BYTE *)(a2 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a2 + 300);
    if ( (*(_DWORD *)(a2 + 36) & 0x8000) != 0 )
    {
      if ( ProfileIdFromInterface )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(a2 + 272, ProfileIdFromInterface, v25, v26);
        v27 = v59;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFF7FFF);
      }
    }
    v33 = v30 | 8;
    if ( !(_BYTE)v25 )
      v33 = v30;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) == 0 && (*(_DWORD *)(a2 + 36) & 0x800) != 0 )
    {
      v33 |= 0x80u;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFFF7FF);
    }
    v34 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    v35 = (*(_BYTE *)(a2 + 296) & 1) == 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v35 )
    {
      v36 = v55;
      goto LABEL_104;
    }
    if ( *(_DWORD *)(a2 + 304) == v27 && *v32 == v34 && (v36 = *(_BYTE *)(a2 + 288)) != 0 )
    {
      if ( *(_DWORD *)(a2 + 304) == v27 )
        goto LABEL_47;
    }
    else
    {
      v36 = v55;
    }
    v56 = v36;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a2 + 304) != v59 )
      goto LABEL_102;
    if ( *v32 == v34 )
    {
      v50 = 0;
      if ( *(_BYTE *)(a2 + 288) )
      {
        v36 = *(_BYTE *)(a2 + 288);
        v50 = 1;
      }
    }
    else
    {
      v53 = *(_QWORD **)(a2 + 280);
      if ( !v53 )
      {
LABEL_102:
        v50 = 0;
        goto LABEL_103;
      }
      while ( *(v53 - 1) != v34 )
      {
        v53 = (_QWORD *)*v53;
        if ( !v53 )
          goto LABEL_102;
      }
      v36 = *(_BYTE *)(a2 + 288);
      v50 = v36 != 0;
      if ( !v36 )
        v36 = v56;
    }
LABEL_103:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v50 )
    {
LABEL_105:
      v27 = v59;
LABEL_47:
      if ( (*(_DWORD *)(a2 + 36) & 0x800000) != 0 )
      {
        v33 |= 0x4000u;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFF7FFFFF);
      }
      if ( !v33 )
      {
        v27 = 0;
        v33 = 0;
        goto LABEL_51;
      }
LABEL_93:
      if ( v33 )
      {
LABEL_94:
        v13 = AleInspectTcpDatagram((PKSPIN_LOCK)a2, a7, 0LL, a9, v27, v33, v36);
        goto LABEL_53;
      }
LABEL_51:
      if ( v36 == 1 )
      {
        v13 = 1;
        goto LABEL_53;
      }
      goto LABEL_94;
    }
LABEL_104:
    v33 |= 2u;
    goto LABEL_105;
  }
LABEL_53:
  if ( a3 == 2 )
    v37 = 70LL;
  else
    v37 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v37) )
    v13 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
LABEL_57:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v13 == 1 )
  {
    v38 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 40LL);
    if ( *(_DWORD *)(v38 + 20) == 131 )
    {
      if ( a2 )
      {
        v49 = *(_DWORD *)(v38 + 24);
        if ( v49 == 14 || v49 == 1 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 36), 0x1000u);
      }
    }
  }
  v39 = *(_QWORD *)(a7 + 8);
  v40 = v12 | 1;
  if ( (*(_DWORD *)(v39 + 136) & 0x2000000) == 0 )
    v40 = v12;
  v41 = (_DWORD *)WfpNblInfoGet(v39);
  if ( v41 && (*v41 & 1) != 0 )
    v40 |= 4u;
  *(_BYTE *)(a7 + 17) = v40;
  if ( v13 == 2 )
  {
    v54 = *(_QWORD *)(a7 + 8);
    LOBYTE(v42) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v54, v42);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v13 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v43 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v44 = *v43;
  if ( *v43 == 1 )
  {
    memset(&v66, 0, sizeof(v66));
    KeQueryDpcWatchdogInformation(&v66);
    v45 = v66.DpcTimeCount;
    v46 = 14LL;
    v47 = 12LL;
  }
  else if ( v44 == 2 )
  {
    v46 = 10LL;
    v45 = MEMORY[0xFFFFF78000000008];
    v47 = 8LL;
  }
  else
  {
    if ( v44 != 3 )
      goto LABEL_68;
    --v43[26];
    v45 = MEMORY[0xFFFFF78000000008];
    if ( !v43[26] )
      *v43 = 0;
    v46 = 20LL;
    v47 = 18LL;
  }
  v43[v46] += v45 - v43[v47];
LABEL_68:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    v67[1] = 0LL;
    v67[0] = v62;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v67,
      v62,
      a2,
      4,
      v13,
      0);
  }
  return v13;
}
