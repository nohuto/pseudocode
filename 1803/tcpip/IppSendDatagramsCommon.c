/*
 * XREFs of IppSendDatagramsCommon @ 0x1C0012310
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpNlpSendDatagrams @ 0x1C0011EF0 (IpNlpSendDatagrams.c)
 *     IpNlpFastSendDatagram @ 0x1C00278C0 (IpNlpFastSendDatagram.c)
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppInspectInjectRawSend @ 0x1C0153AD0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0153C30 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0184570 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppProcessRawData @ 0x1C0010604 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C00107A8 (IppProcessAncillaryData.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C00151C0 (IppPreparePacketChecksum.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0030F28 (IppGetNextHopFromPathUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppValidatePath @ 0x1C0087430 (IppValidatePath.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C0154958 (McTemplateK0pqqqqqbqbqqq.c)
 *     IppLogPacketDiscard @ 0x1C015D99C (IppLogPacketDiscard.c)
 *     IppBatchSendPacket @ 0x1C0162390 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C0162764 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C01627C0 (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  char v6; // bl
  __int64 v7; // r12
  KIRQL v9; // al
  __int64 v10; // rdx
  KIRQL v11; // r13
  int *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rbx
  char v15; // al
  char v16; // al
  char v17; // cl
  __int16 v18; // r13
  _QWORD *v19; // rax
  const void *v20; // rdx
  _DWORD *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int16 v24; // cx
  __int64 v25; // r12
  int v26; // eax
  _DWORD *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r12
  __int64 v30; // r9
  __int64 v31; // rcx
  int v32; // edx
  __int64 v33; // rax
  unsigned __int8 v34; // cl
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int16 v38; // r12
  char v39; // bl
  unsigned int v40; // r13d
  KIRQL v41; // cl
  int v42; // eax
  __int64 v43; // rbx
  __int64 *v44; // r9
  __int64 v45; // r13
  int v46; // eax
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r8d
  int v50; // edx
  unsigned __int16 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r11
  int v54; // r12d
  __int64 v55; // r9
  __int64 v56; // rax
  unsigned int v57; // ebx
  unsigned int (__fastcall *v58)(__int64); // rax
  int v59; // eax
  _DWORD *v60; // r12
  __int64 v61; // rax
  int v62; // ecx
  unsigned int v63; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // r12
  __int64 v66; // rbx
  ULONG_PTR v67; // rbx
  _QWORD *v68; // rax
  int v69; // r10d
  int v70; // eax
  int v71; // eax
  int *v72; // rbx
  _QWORD *v73; // rbx
  __int64 v74; // r12
  __int64 v75; // rbx
  __int64 v76; // r8
  unsigned __int16 v77; // ax
  char *PoolWithTagPriority; // rax
  char *v79; // r12
  unsigned __int16 v80; // ax
  unsigned __int16 v81; // ax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r12
  __int64 NextHopFromPathUnderLock; // rbx
  void *v86; // rcx
  void *v87; // rcx
  void *v88; // rcx
  _QWORD *v89; // rcx
  __int64 *v90; // rdi
  __int64 *v91; // rax
  _QWORD *v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  char v96; // r10
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  char *v100; // rax
  char *v101; // r12
  int v102; // r10d
  __int64 v103; // rax
  SIZE_T v104; // rax
  __int64 v105; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  __int64 v107; // rcx
  _DWORD *v108; // r8
  __int64 v109; // rax
  _DWORD *v110; // rdx
  __int16 v111; // cx
  char v112; // dl
  __int64 *v113; // rcx
  __int64 v114; // rax
  int v115; // r8d
  unsigned int v116; // r11d
  int v117; // edx
  int v118; // ecx
  __int64 v119; // r8
  __int64 v120; // r10
  int v121; // eax
  __int64 v122; // r9
  __int64 v123; // r9
  __int64 v124; // rax
  int PacketCount; // eax
  int v126; // r9d
  int v127; // r10d
  int v128; // r11d
  int v129; // [rsp+28h] [rbp-D8h]
  char v130; // [rsp+60h] [rbp-A0h]
  char v131; // [rsp+60h] [rbp-A0h]
  KIRQL v132; // [rsp+80h] [rbp-80h]
  KIRQL v133; // [rsp+80h] [rbp-80h]
  KIRQL v134; // [rsp+80h] [rbp-80h]
  KIRQL v135; // [rsp+80h] [rbp-80h]
  KIRQL v136; // [rsp+80h] [rbp-80h]
  __int16 v137; // [rsp+82h] [rbp-7Eh]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v139; // [rsp+88h] [rbp-78h]
  int Size; // [rsp+90h] [rbp-70h]
  __int64 *Sizea; // [rsp+90h] [rbp-70h]
  unsigned int Sizeb; // [rsp+90h] [rbp-70h]
  char v143; // [rsp+98h] [rbp-68h]
  unsigned int v144; // [rsp+A0h] [rbp-60h]
  KIRQL v145; // [rsp+A4h] [rbp-5Ch]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A8h] [rbp-58h]
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+A8h] [rbp-58h]
  PRTL_DYNAMIC_HASH_TABLE HashTableb; // [rsp+A8h] [rbp-58h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+A8h] [rbp-58h]
  unsigned int HashTabled; // [rsp+A8h] [rbp-58h]
  char v151; // [rsp+B0h] [rbp-50h]
  __int64 v152; // [rsp+B8h] [rbp-48h]
  int *v153; // [rsp+C0h] [rbp-40h]
  __int64 v154; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v155; // [rsp+C8h] [rbp-38h]
  __int64 v156; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v157; // [rsp+D0h] [rbp-30h]
  __int64 v158; // [rsp+D8h] [rbp-28h]
  unsigned int v159; // [rsp+E0h] [rbp-20h]
  __int64 v160; // [rsp+E0h] [rbp-20h]
  unsigned int LockArray_high; // [rsp+E0h] [rbp-20h]
  int *v162; // [rsp+E8h] [rbp-18h]
  void *Buf2; // [rsp+F0h] [rbp-10h]
  unsigned int Buf2a; // [rsp+F0h] [rbp-10h]
  __int64 v165; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v166; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v167[2]; // [rsp+110h] [rbp+10h] BYREF
  int v168; // [rsp+120h] [rbp+20h]
  __int64 v169; // [rsp+128h] [rbp+28h]
  __int64 v170; // [rsp+130h] [rbp+30h]
  int v171; // [rsp+138h] [rbp+38h]
  char v172; // [rsp+13Ch] [rbp+3Ch]
  __int64 v173; // [rsp+140h] [rbp+40h]
  __int64 v174; // [rsp+148h] [rbp+48h]
  int v175; // [rsp+150h] [rbp+50h]
  __int64 v176; // [rsp+158h] [rbp+58h]
  int v177; // [rsp+160h] [rbp+60h]
  bool v178; // [rsp+164h] [rbp+64h]
  __int64 v179; // [rsp+168h] [rbp+68h]
  int v180; // [rsp+170h] [rbp+70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+1F8h] [rbp+F8h] BYREF
  char v187; // [rsp+250h] [rbp+150h]
  __int64 *v190; // [rsp+270h] [rbp+170h] BYREF
  va_list va; // [rsp+270h] [rbp+170h]
  va_list va1; // [rsp+278h] [rbp+178h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v190 = va_arg(va1, __int64 *);
  v4 = (__int64)v190;
  NextHopAndSource = 0;
  v5 = 0LL;
  v143 = 0;
  v6 = 0;
  v139 = 0;
  v162 = 0LL;
  v7 = a3;
  v158 = 0LL;
  v187 = 0;
  v152 = *v190;
  v151 = 0;
  v9 = KfRaiseIrql(2u);
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  v145 = v9;
  v144 = v10;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + v10);
  if ( *(_BYTE *)(v4 + 204) )
  {
    v6 = 0;
    v5 = IppSendBatchAllocatedRequest(v7);
    if ( v5 )
      v6 = v96;
    v151 = v6;
  }
  v13 = *v12;
  if ( (int)v13 >= 3 )
  {
    if ( !v6 )
    {
      v5 = FsbAllocateAtDpcLevel(*(_QWORD *)(v7 + 18120));
      if ( !v5 )
      {
        LOBYTE(v97) = 1;
        *(_DWORD *)(v152 + 140) = -1073741670;
        NetioDereferenceNetBufferListChain(v152, v97, v98, v99);
        v41 = v11;
        goto LABEL_59;
      }
    }
    v143 = 1;
  }
  else
  {
    if ( !v6 )
      v5 = (__int64)&v12[80 * v13 + 2];
    *v12 = v13 + 1;
    v162 = &v12[38 * v13 + 242];
  }
  memset((void *)v5, 0, 0x140uLL);
  *(_BYTE *)(v5 + 176) |= 0x10u;
  v14 = v152;
  v15 = (*(_BYTE *)(v5 + 88) ^ (2 * a2)) & 4;
  *(_DWORD *)(v5 + 36) = -1;
  *(_BYTE *)(v5 + 88) ^= v15;
  v16 = *(_BYTE *)(v5 + 177) & 0xF7;
  *(_DWORD *)(v5 + 40) = 255;
  *(_QWORD *)(v5 + 8) = v152;
  *(_BYTE *)(v5 + 177) = v16 | (2 * (a2 & 4 | 0x20));
  *(_BYTE *)(v5 + 178) ^= (*(_BYTE *)(v5 + 178) ^ (2 * a2)) & 0x40;
  v17 = *(_BYTE *)(v5 + 178);
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v4 + 88);
  *(_BYTE *)(v5 + 178) = v17 ^ (v17 ^ (4 * *(_BYTE *)(v4 + 200))) & 4;
  v18 = *(_WORD *)(v7 + 28);
  v137 = v18;
  v155 = v18 & 1;
  v19 = *(_QWORD **)(v4 + 16);
  if ( v19 )
  {
    *(_QWORD *)(v5 + 180) = *v19;
    *(_DWORD *)(v5 + 188) = *(_DWORD *)(v4 + 60);
  }
  else
  {
    NextHopAndSource = IppProcessRawData(v7, v4, v5);
    v69 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v40 = v144;
      goto LABEL_189;
    }
    v187 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v18 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            1,
            4);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v22,
          v4,
          *(_WORD *)(v4 + 56),
          v18,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          20,
          1,
          6);
      }
    }
  }
  v20 = *(const void **)(v4 + 160);
  if ( !v20 )
    v20 = *(const void **)(*(_QWORD *)(v4 + 32) + 16LL);
  memmove((void *)(v5 + 224), v20, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  if ( *(_DWORD *)(v4 + 72) )
  {
    v187 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v18 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            1,
            4);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v22,
          v4,
          *(_WORD *)(v4 + 56),
          v18,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          21,
          1,
          6);
      }
    }
    NextHopAndSource = IppProcessAncillaryData(v7, *(_QWORD **)(v4 + 80), *(unsigned int *)(v4 + 72), 1, v5);
    v69 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v40 = v144;
LABEL_189:
      if ( (dword_1C01E9F14 & 0x40000) != 0 )
      {
        v123 = 0LL;
        if ( *(_QWORD *)(v4 + 160) )
        {
          v123 = *(_QWORD *)(v4 + 160);
        }
        else
        {
          v124 = *(_QWORD *)(v4 + 32);
          if ( v124 )
            v123 = *(_QWORD *)(v124 + 16);
        }
        PacketCount = IppGetPacketCount(v14, v21, v22, v123);
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v7 + 28),
          *(unsigned __int16 *)(v4 + 56),
          v127,
          v126,
          v128,
          PacketCount,
          v14);
        v69 = NextHopAndSource;
      }
      *(_DWORD *)(v14 + 140) = v69;
      v86 = *(void **)(v5 + 64);
      if ( v86 )
      {
        ExFreePoolWithTag(v86, 0);
        *(_QWORD *)(v5 + 64) = 0LL;
      }
      v87 = *(void **)(v5 + 72);
      if ( v87 )
      {
        ExFreePoolWithTag(v87, 0);
        *(_QWORD *)(v5 + 72) = 0LL;
      }
      v88 = *(void **)(v5 + 80);
      if ( v88 )
      {
        ExFreePoolWithTag(v88, 0);
        *(_QWORD *)(v5 + 80) = 0LL;
      }
      v165 = 0LL;
      v89 = (_QWORD *)v5;
      v90 = &v165;
      do
      {
        v91 = (__int64 *)v89[1];
        v92 = (_QWORD *)*v89;
        if ( v91 )
        {
          *v90 = (__int64)v91;
          v90 = v91;
        }
        IppFreePacket();
        v89 = v92;
      }
      while ( v92 );
      if ( v165 )
      {
        LOBYTE(v93) = 1;
        NetioDereferenceNetBufferListChain(v165, v93, v94, v95);
      }
      v39 = v151;
      goto LABEL_54;
    }
  }
  v23 = *(_QWORD *)(v4 + 24);
  if ( !v23 )
    goto LABEL_12;
  v158 = *(_QWORD *)(v4 + 24);
  NextHopAndSource = 0;
  if ( (*(_BYTE *)(v5 + 176) & 2) != 0 )
  {
    NextHopAndSource = 0;
    goto LABEL_69;
  }
  if ( *(_DWORD *)(v5 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(v7 + 176))(v5 + 224) == 3 )
    {
      v70 = *(__int16 *)(v23 + 40);
      *(_DWORD *)(v5 + 36) = v70;
      if ( !v70 )
        *(_BYTE *)(v5 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(v5 + 36) = *(__int16 *)(v23 + 42);
    }
  }
  v42 = *(_DWORD *)(v23 + 44);
  HIWORD(Size) = HIWORD(v42);
  if ( (*(_BYTE *)(v5 + 89) & 8) != 0 )
  {
    BYTE1(Size) = BYTE1(v42) | 8;
    LOBYTE(Size) = v42 ^ (v42 ^ *(_BYTE *)(v5 + 88)) & 4;
    v42 = Size;
  }
  *(_DWORD *)(v5 + 88) = v42;
  if ( !*(_WORD *)(v23 + 52) && !*(_WORD *)(v23 + 66) )
  {
    NextHopAndSource = 0;
    goto LABEL_69;
  }
  v135 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v23 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v23 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 112), &v182);
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
  }
  if ( !*(_QWORD *)(v5 + 72) )
  {
    v77 = *(_WORD *)(v23 + 52);
    if ( v77 )
    {
      PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v77, 0x676E7049u, LowPoolPriority);
      v79 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
      {
        NextHopAndSource = -1073741670;
        goto LABEL_173;
      }
      memmove(PoolWithTagPriority, *(const void **)(v23 + 56), *(unsigned __int16 *)(v23 + 52));
      *(_QWORD *)(v5 + 72) = v79;
      *(_WORD *)(v5 + 48) = *(_WORD *)(v23 + 52);
      v80 = *(_WORD *)(v23 + 64);
      if ( v80 )
        *(_QWORD *)(v5 + 240) = &v79[v80];
    }
  }
  *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * *(_BYTE *)(v23 + 80))) & 0x10;
  if ( !*(_QWORD *)(v5 + 80) )
  {
    v81 = *(_WORD *)(v23 + 66);
    if ( v81 )
    {
      v100 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v81, 0x676E7049u, LowPoolPriority);
      v101 = v100;
      if ( v100 )
      {
        memmove(v100, *(const void **)(v23 + 72), *(unsigned __int16 *)(v23 + 66));
        *(_QWORD *)(v5 + 80) = v101;
        *(_WORD *)(v5 + 50) = *(_WORD *)(v23 + 66);
        *(_QWORD *)(v5 + 240) = v101 + 8;
      }
      else
      {
        NextHopAndSource = -1073741670;
      }
    }
  }
LABEL_173:
  _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
  KeLowerIrql(v135);
  v69 = NextHopAndSource;
  v7 = a3;
  if ( NextHopAndSource < 0 )
  {
    v40 = v144;
    v14 = v152;
    goto LABEL_189;
  }
LABEL_69:
  v24 = v18;
  if ( (*(_BYTE *)(v23 + 45) & 0x10) != 0 )
    goto LABEL_13;
  v187 = 1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
    goto LABEL_13;
  if ( v18 == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_13;
    McTemplateK0pqqqqqbqbqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      v22,
      v4,
      *(_WORD *)(v4 + 56),
      2,
      0,
      0,
      0,
      0LL,
      0,
      0LL,
      16,
      1,
      4);
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_13;
    McTemplateK0pqqqqqbqbqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      v22,
      v4,
      *(_WORD *)(v4 + 56),
      v18,
      0,
      0,
      0,
      0LL,
      0,
      0LL,
      16,
      1,
      6);
  }
LABEL_12:
  v24 = v18;
LABEL_13:
  if ( *(_DWORD *)(v4 + 184) )
  {
    v187 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v24 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            1,
            4);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v22,
          v4,
          *(_WORD *)(v4 + 56),
          v24,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          22,
          1,
          6);
      }
    }
    NextHopAndSource = IppProcessAncillaryData(v7, *(_QWORD **)(v4 + 192), *(unsigned int *)(v4 + 184), 0, v5);
    v69 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v40 = v144;
      v14 = v152;
      goto LABEL_189;
    }
  }
  v25 = *(_QWORD *)(v5 + 240);
  if ( !v25 )
  {
    *(_QWORD *)(v5 + 240) = v5 + 224;
    v25 = v5 + 224;
  }
  v26 = *(unsigned __int16 *)(v4 + 56);
  *(_DWORD *)(v5 + 32) = v26;
  v27 = *(_DWORD **)(v4 + 32);
  *(_QWORD *)(v5 + 200) = v27;
  if ( v27 )
  {
    *(_QWORD *)(v5 + 216) = *(_QWORD *)v27;
    v28 = *(_QWORD *)(v4 + 40);
    if ( v28 )
    {
      v29 = v5 + 208;
      *(_QWORD *)(v5 + 208) = v28;
      goto LABEL_19;
    }
    v83 = *(_QWORD *)v27;
    if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 20LL) != v27[6] )
    {
      IppValidatePath(v27);
      v27 = *(_DWORD **)(v5 + 200);
      v83 = *(_QWORD *)v27;
    }
    v84 = **(_QWORD **)(v83 + 8) + 768LL;
    v136 = KfRaiseIrql(2u);
    HashTabled = HIDWORD(KeGetPcr()[1].LockArray);
    v157 = (volatile signed __int32 *)(v84 + (((*(_DWORD *)(v84 + 8) & HashTabled) + 1LL) << 6));
    _InterlockedIncrement(v157);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v84) )
    {
      _InterlockedDecrement(v157);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v84, &v183);
      _InterlockedIncrement(v157);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
    }
    NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(v27);
    _InterlockedDecrement((volatile signed __int32 *)((((HashTabled & *(_DWORD *)(v84 + 8)) + 1LL) << 6) + v84));
    KeLowerIrql(v136);
    v29 = v5 + 208;
    *(_QWORD *)(v5 + 208) = NextHopFromPathUnderLock;
    if ( !NextHopFromPathUnderLock )
    {
LABEL_387:
      v102 = -1073741275;
      goto LABEL_388;
    }
LABEL_163:
    *(_BYTE *)(v5 + 176) |= 0x80u;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(v4 + 40) )
  {
    v29 = v5 + 208;
    *(_QWORD *)(v5 + 216) = *(_QWORD *)(v4 + 128);
    *(_QWORD *)(v5 + 208) = *(_QWORD *)(v4 + 40);
    goto LABEL_19;
  }
  if ( v26 != 6 || *(_DWORD *)(v4 + 72) || (v56 = *(_QWORD *)(v4 + 128), (v156 = v56) == 0) )
  {
    v72 = v162;
    v7 = a3;
    if ( v162 || (v162 = (int *)FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18128)), (v72 = v162) != 0LL) )
    {
      memset(v72, 0, 0x98uLL);
      *(_OWORD *)v72 = *(_OWORD *)(v4 + 168);
      *((_QWORD *)v72 + 2) = *(_QWORD *)(v4 + 24);
      v72[6] = *(_DWORD *)(v4 + 72);
      *((_QWORD *)v72 + 4) = *(_QWORD *)(v4 + 80);
      *(_OWORD *)(v72 + 10) = *(_OWORD *)(v4 + 112);
      v72[14] = *(_DWORD *)(v4 + 152);
      *((_QWORD *)v72 + 8) = *(_QWORD *)(v5 + 240);
      *(_OWORD *)(v72 + 18) = *(_OWORD *)(v4 + 128);
      *((_QWORD *)v72 + 11) = *(_QWORD *)(v4 + 144);
      NextHopAndSource = IppJoinPath(a3, v72);
      if ( NextHopAndSource >= 0 )
      {
        v73 = (_QWORD *)*((_QWORD *)v72 + 15);
        *(_BYTE *)(v5 + 176) |= 0x20u;
        *(_QWORD *)(v5 + 200) = v73;
        *(_QWORD *)(v5 + 216) = *v73;
        v74 = **(_QWORD **)(*v73 + 8LL) + 768LL;
        v134 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        HashTablec = (PRTL_DYNAMIC_HASH_TABLE)(v74 + (((*(_DWORD *)(v74 + 8) & LockArray_high) + 1LL) << 6));
        _InterlockedIncrement((volatile signed __int32 *)HashTablec);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v74) )
        {
          _InterlockedDecrement((volatile signed __int32 *)HashTablec);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v74, &v186);
          _InterlockedIncrement((volatile signed __int32 *)HashTablec);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
        }
        v75 = v73[28];
        if ( v75 )
        {
          if ( *(_DWORD *)v75 == 1634496585 )
          {
            v76 = *(_QWORD *)(v75 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v76
                                              + (unsigned int)(*(_DWORD *)(v76 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v76 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v76 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v75 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v75 + 4));
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v74 + 8)) + 1LL) << 6) + v74));
        KeLowerIrql(v134);
        v29 = v5 + 208;
        *(_QWORD *)(v5 + 208) = v75;
        if ( !v75 )
          goto LABEL_387;
        goto LABEL_163;
      }
    }
    else
    {
      NextHopAndSource = -1073741670;
    }
LABEL_390:
    v40 = v144;
    v14 = v152;
    v121 = IppGetPacketCount(v152, v21, v22, 192LL * v144 + *(_QWORD *)(v7 + 18208));
    *(_DWORD *)(v122 + 148) += v121;
    goto LABEL_189;
  }
  v57 = *(_DWORD *)(v4 + 152);
  v153 = **(int ***)(v56 + 8);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)*((_QWORD *)v153 + 5);
  v58 = *(unsigned int (__fastcall **)(__int64))&HashTable[4].TableSize;
  if ( v57 >> 28 )
  {
    if ( v57 >> 28 != v58(v25) )
      goto LABEL_249;
  }
  else
  {
    v57 = v57 & 0xFFFFFFF | (v58(v25) << 28);
  }
  if ( (v57 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v57 & 0xFFFFFFF) != 0 )
    {
LABEL_249:
      v102 = -1073741305;
      goto LABEL_388;
    }
    v59 = *v153;
    goto LABEL_111;
  }
  if ( (unsigned __int8)INET_IS_ADDR_LOOPBACK(LOWORD(HashTable->NumEnumerators), v25) )
  {
    if ( (v57 & 0xFFFFFFF) != 0 )
      goto LABEL_249;
    v59 = v153[7];
LABEL_111:
    v57 ^= (v57 ^ v59) & 0xFFFFFFF;
  }
  v60 = *(_DWORD **)(v156 + 8);
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v60 + 40LL) + 176LL))(*(_QWORD *)(v5 + 240)) )
    goto LABEL_249;
  if ( *(_DWORD *)(v156 + 24) != 1 )
  {
    v102 = -1073741305;
    goto LABEL_388;
  }
  v21 = *(_DWORD **)(v156 + 8);
  if ( v60 )
  {
    if ( v60 != v21 )
    {
      v102 = -1073741305;
      goto LABEL_388;
    }
  }
  else
  {
    v60 = *(_DWORD **)(v156 + 8);
  }
  if ( !v60 )
    goto LABEL_122;
  v61 = v57 >> 28;
  if ( (unsigned int)v61 <= 1 )
  {
    v62 = v60[2];
  }
  else if ( (unsigned int)v61 < 0xE )
  {
    v62 = v60[v61 + 192] & 0xFFFFFFF;
  }
  else
  {
    v62 = **(_DWORD **)v60;
  }
  if ( (v57 & 0xFFFFFFF) != 0 )
  {
    if ( (v57 & 0xFFFFFFF) == v62 )
      goto LABEL_122;
    v102 = -1073741305;
LABEL_388:
    NextHopAndSource = v102;
    goto LABEL_389;
  }
  v57 ^= (v57 ^ v62) & 0xFFFFFFF;
LABEL_122:
  NextHopAndSource = 0;
  v154 = *(_QWORD *)v21;
  Buf2 = *(void **)(v5 + 240);
  Sizeb = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 40LL) + 16LL) + 6LL);
  v63 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          Buf2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 40LL) + 16LL) + 6LL)) | 0x80000000;
  v132 = KfRaiseIrql(2u);
  v159 = HIDWORD(KeGetPcr()[1].LockArray);
  HashTablea = (PRTL_DYNAMIC_HASH_TABLE)(v154 + 768 + (((v159 & *(_DWORD *)(v154 + 776)) + 1LL) << 6));
  _InterlockedIncrement((volatile signed __int32 *)HashTablea);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v154 + 768)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)HashTablea);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v154 + 768), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)HashTablea);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v154 + 1168), v63, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = &NextEntryHashTable[-5].Signature;
      if ( !memcmp(NextEntryHashTable[-4].Linkage.Blink, Buf2, Sizeb)
        && (*((_BYTE *)p_Signature + 41) & 2) == 0
        && v156 == *p_Signature
        && *(_DWORD *)(v154 + 20) == *((_DWORD *)p_Signature + 6) )
      {
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v154 + 1168), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_261;
    }
    _InterlockedIncrement((volatile signed __int32 *)p_Signature + 34);
    *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  }
  else
  {
LABEL_261:
    p_Signature = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)((((v159 & *(_DWORD *)(v154 + 776)) + 1LL) << 6) + v154 + 768));
  KeLowerIrql(v132);
  *(_QWORD *)(v5 + 200) = p_Signature;
  if ( p_Signature )
  {
    *(_BYTE *)(v5 + 176) |= 0x20u;
    v66 = **(_QWORD **)(*p_Signature + 8) + 768LL;
    v160 = v66;
    v133 = KfRaiseIrql(2u);
    Buf2a = HIDWORD(KeGetPcr()[1].LockArray);
    HashTableb = (PRTL_DYNAMIC_HASH_TABLE)(v66 + (((*(_DWORD *)(v66 + 8) & Buf2a) + 1LL) << 6));
    _InterlockedIncrement((volatile signed __int32 *)HashTableb);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v66) )
    {
      _InterlockedDecrement((volatile signed __int32 *)HashTableb);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v66, &v185);
      _InterlockedIncrement((volatile signed __int32 *)HashTableb);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
    }
    v67 = p_Signature[28];
    if ( v67 )
    {
      if ( *(_DWORD *)v67 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v67 + 32), 1LL);
      }
      else if ( *(_DWORD *)v67 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((Buf2a & *(_DWORD *)(v160 + 8)) + 1LL) << 6) + v160));
    KeLowerIrql(v133);
    v29 = v5 + 208;
    *(_QWORD *)(v5 + 208) = v67;
    if ( v67 )
    {
      v68 = *(_QWORD **)(v5 + 200);
      *(_BYTE *)(v5 + 176) |= 0x80u;
      *(_QWORD *)(v5 + 216) = *v68;
      goto LABEL_19;
    }
    goto LABEL_387;
  }
  v29 = v5 + 208;
  NextHopAndSource = IppFindNextHopAndSource(
                       **(_QWORD **)(v156 + 8),
                       *(_QWORD *)(v156 + 8),
                       *(_QWORD *)(v5 + 240),
                       v57,
                       v156,
                       v129,
                       v5 + 208,
                       (__int64)&v166,
                       0LL,
                       0LL);
  if ( NextHopAndSource < 0 )
  {
LABEL_389:
    v7 = a3;
    goto LABEL_390;
  }
  v103 = v166;
  *(_BYTE *)(v5 + 176) |= 0xC0u;
  *(_QWORD *)(v5 + 216) = v103;
LABEL_19:
  if ( (*(_BYTE *)(v5 + 177) & 0x10) != 0 && **(_DWORD **)v29 == 1701736521 )
  {
    v104 = RtlCompareMemory(
             (const void *)(*(_QWORD *)v29 + 208LL),
             *(const void **)(v5 + 240),
             *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    v21 = (_DWORD *)*(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
    if ( (_DWORD *)v104 != v21 )
    {
      v102 = -1073741811;
      goto LABEL_388;
    }
  }
  if ( *(_WORD *)(v5 + 50) || *(_WORD *)(v5 + 48) )
  {
    v82 = *(_QWORD *)(*(_QWORD *)v4 + 160LL);
    if ( v82 )
    {
      if ( (v82 & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 836LL) & 0xC) != 4 )
      {
        v7 = a3;
        v69 = -1073741637;
        v40 = v144;
        v14 = v152;
        NextHopAndSource = -1073741637;
        goto LABEL_189;
      }
    }
  }
  v30 = *(_QWORD *)(v5 + 216);
  v31 = *(_QWORD *)v29;
  v22 = **(_QWORD **)(v30 + 8);
  *(_QWORD *)(v5 + 192) = v22;
  if ( *(_DWORD *)v31 == 1701736521 )
  {
    v32 = *(_DWORD *)(v31 + 36);
  }
  else if ( *(_DWORD *)v31 == 1634496585 )
  {
    v32 = *(_DWORD *)(v31 + 24);
  }
  else
  {
    v32 = 3;
  }
  *(_DWORD *)(v5 + 248) = v32;
  if ( *(_WORD *)(v4 + 64) && *(_WORD *)(v4 + 56) == 6 )
    *(_BYTE *)(v5 + 89) |= 1u;
  v33 = *(_QWORD *)(v5 + 200);
  if ( v33 && (*(_BYTE *)(v33 + 40) & 0x10) != 0 )
  {
    *(_BYTE *)(v5 + 88) &= ~4u;
    *(_BYTE *)(v5 + 89) |= 8u;
  }
  if ( *(_DWORD *)(v5 + 36) == -1 )
  {
    if ( v32 == 3 )
    {
      *(_DWORD *)(v5 + 36) = 1;
    }
    else
    {
      v34 = *(_BYTE *)(*(_QWORD *)(v31 + 8) + 456LL);
      if ( !v34 )
        v34 = *(_BYTE *)(v22 + 65);
      *(_DWORD *)(v5 + 36) = v34;
    }
  }
  if ( *(_DWORD *)(v5 + 40) == 255 )
    *(_DWORD *)(v5 + 40) = 0;
  if ( !*(_BYTE *)(v4 + 202) )
  {
    v167[0] = v30;
    v167[1] = v5 + 224;
    v168 = *(_DWORD *)(v5 + 248);
    v169 = *(_QWORD *)v29;
    v170 = *(_QWORD *)(*(_QWORD *)v29 + 8LL);
    if ( **(_DWORD **)v29 == 1701736521 )
      v35 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 16LL) + 24LL);
    else
      v35 = 0;
    v171 = v35;
    if ( **(_DWORD **)v29 == 1634496585 )
    {
      v71 = *(_DWORD *)(v5 + 248);
      if ( v71 == 3 )
      {
        if ( (*(_BYTE *)(v5 + 178) & 0x10) != 0 )
        {
          v172 = 1;
          goto LABEL_42;
        }
      }
      else if ( v71 != 4 || (*(_BYTE *)(v5 + 178) & 0x20) != 0 )
      {
        v172 = 1;
        goto LABEL_42;
      }
    }
    v172 = 0;
LABEL_42:
    v174 = *(_QWORD *)(v5 + 200);
    v175 = *(_DWORD *)(v4 + 152);
    v176 = *(_QWORD *)(v4 + 80);
    v177 = *(_DWORD *)(v4 + 72);
    v179 = *(_QWORD *)(v5 + 64);
    v180 = *(_DWORD *)(v5 + 44);
    v178 = *(_DWORD *)(v5 + 32) == 6 && *(_QWORD *)(v4 + 16);
    v173 = *(_QWORD *)(v5 + 8);
    v36 = IppInspectLocalDatagramsOut(
            *(unsigned int *)(a3 + 24),
            v167,
            *(unsigned int *)(v5 + 32),
            a4,
            v5 + 180,
            *(_DWORD *)(v5 + 188));
    if ( v36 >= 1 )
    {
      v7 = a3;
      v40 = v144;
      v14 = v152;
      if ( (unsigned int)(v36 - 1) > 1 )
      {
        v69 = NextHopAndSource;
      }
      else
      {
        v69 = -1073741285;
        NextHopAndSource = -1073741285;
      }
      goto LABEL_189;
    }
  }
  if ( (*(_BYTE *)(v5 + 178) & 2) != 0 )
    goto LABEL_277;
  v37 = *(_QWORD *)(v5 + 8);
  if ( *(_QWORD *)(v37 + 168) )
  {
    v105 = *(_QWORD *)v29;
    LOBYTE(v190) = 0;
    NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                  v37,
                                  *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v105 + 8) + 40LL) + 28LL),
                                  (__int64 **)va);
    if ( !(_BYTE)v190 )
    {
      *(_BYTE *)(v5 + 178) |= 2u;
      *(_DWORD *)(v5 + 40) = NetBufferListTrafficClass;
    }
  }
  if ( (*(_BYTE *)(v5 + 178) & 2) != 0 )
  {
LABEL_277:
    v38 = v18;
    v187 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v18 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            23,
            1,
            4);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v22,
          v4,
          *(_WORD *)(v4 + 56),
          v18,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          23,
          1,
          6);
      }
    }
  }
  else
  {
    v38 = v18;
  }
  if ( !*(_BYTE *)(v4 + 201) )
    goto LABEL_51;
  if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 136LL) & 0x400000) != 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v38 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            24,
            1,
            4);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v22,
          v4,
          *(_WORD *)(v4 + 56),
          v38,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          24,
          1,
          6);
      }
    }
    goto LABEL_51;
  }
  v43 = *(_QWORD *)(v4 + 40);
  v44 = *(__int64 **)(v4 + 32);
  Sizea = v44;
  if ( !v43 || !v44 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v38 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          if ( v44 )
          {
            v117 = *(_DWORD *)v44[2];
            v118 = ***(_DWORD ***)(*v44 + 16);
          }
          else
          {
            LOBYTE(v117) = 0;
            LOBYTE(v118) = 0;
          }
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            *(_WORD *)(v4 + 56),
            2,
            v118,
            v117,
            0,
            0LL,
            0,
            0LL,
            12,
            1,
            4);
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( v44 )
        {
          v119 = v44[2];
          v120 = **(_QWORD **)(*v44 + 16);
        }
        else
        {
          v119 = 0LL;
          v120 = 0LL;
        }
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v119,
          v4,
          *(_WORD *)(v4 + 56),
          v38,
          0,
          0,
          v44 != 0LL ? 0x10 : 0,
          v120,
          v44 != 0LL ? 0x10 : 0,
          v119,
          12,
          1,
          6);
      }
    }
    goto LABEL_51;
  }
  v45 = *(_QWORD *)(v43 + 8);
  if ( *(_DWORD *)v43 == 1701736521 )
  {
    v46 = *(_DWORD *)(v43 + 36);
    if ( v46 == 1 )
    {
      LODWORD(v22) = *(_DWORD *)(v43 + 64);
      v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v22 == 5 )
      {
        if ( (unsigned int)(v47 - *(_DWORD *)(v43 + 32)) <= *(_DWORD *)(v45 + 444) )
        {
LABEL_79:
          *(_DWORD *)(v43 + 28) = v47;
          goto LABEL_80;
        }
      }
      else
      {
        if ( *(_DWORD *)(v43 + 64) == 6 )
          goto LABEL_79;
        if ( (unsigned int)v22 <= 1 )
          goto LABEL_295;
      }
      IppResolveNeighbor(v43, 0LL, 0, 0);
      v44 = Sizea;
    }
    else
    {
      if ( v46 != 3 )
        goto LABEL_295;
      if ( *(_DWORD *)(v43 + 64) != 6 )
        goto LABEL_295;
      if ( *(int *)(a3 + 17600) < 1 )
        goto LABEL_295;
      v107 = *(_QWORD *)(*v44 + 8);
      if ( v45 != v107 || (*(_BYTE *)(v107 + 402) & 8) != 0 || *(_DWORD *)(v45 + 32) > 1u )
        goto LABEL_295;
    }
  }
  else
  {
    v139 = 1;
    if ( *(_DWORD *)(v43 + 24) != 1 || !*(_BYTE *)(v4 + 203) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_51;
      if ( v38 == 2 )
      {
LABEL_297:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_51;
        v108 = (_DWORD *)v44[2];
        v109 = *v44;
        v130 = 12;
LABEL_299:
        v110 = **(_DWORD ***)(v109 + 16);
        v111 = *(_WORD *)(v4 + 56);
LABEL_300:
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          (_DWORD)v108,
          v4,
          v111,
          2,
          *v110,
          *v108,
          0,
          0LL,
          0,
          0LL,
          v130,
          1,
          4);
        goto LABEL_51;
      }
LABEL_301:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v112 = v38;
      v113 = *(__int64 **)(*v44 + 16);
      v114 = v44[2];
      v131 = 12;
      goto LABEL_303;
    }
  }
LABEL_80:
  v48 = v158;
  if ( v158 )
  {
    if ( (*(_BYTE *)(v158 + 45) & 0x10) != 0 && *(_WORD *)(v4 + 56) == 17 && *(_DWORD *)(v43 + 36) != 3 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v38 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v44[2],
              v4,
              17,
              2,
              ***(_DWORD ***)(*v44 + 16),
              *(_DWORD *)v44[2],
              0,
              0LL,
              0,
              0LL,
              16,
              1,
              4);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v22,
            v4,
            17,
            v38,
            0,
            0,
            16,
            **(_QWORD **)(*v44 + 16),
            16,
            v44[2],
            16,
            1,
            6);
        }
      }
      goto LABEL_51;
    }
    v48 = v158;
  }
  if ( *(_DWORD *)(v43 + 36) == 3 && v48 && *(_WORD *)(v48 + 40) != 0xFFFF && !*(_DWORD *)(v5 + 36) )
  {
LABEL_295:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_51;
    if ( v38 == 2 )
      goto LABEL_297;
    goto LABEL_301;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v155 + 5))
    || **(_DWORD **)(v4 + 40) == 1634496585
    && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v155 + 4)) )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_51;
    if ( v137 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v130 = 11;
      v108 = (_DWORD *)Sizea[2];
      v109 = *Sizea;
      goto LABEL_299;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_51;
    v112 = v137;
    v131 = 11;
    v113 = *(__int64 **)(*Sizea + 16);
    v114 = Sizea[2];
    goto LABEL_303;
  }
  v50 = v139;
  if ( !v139 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v45 + 40) + 20LL) != 6 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_51;
      if ( v137 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_51;
        v130 = 25;
        v108 = (_DWORD *)Sizea[2];
        v109 = *Sizea;
        goto LABEL_299;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v112 = v137;
      v131 = 25;
      v113 = *(__int64 **)(*Sizea + 16);
      v114 = Sizea[2];
      goto LABEL_303;
    }
    v51 = *(_WORD *)(v4 + 56);
    if ( v51 == 6 )
    {
      if ( (*(_BYTE *)(v45 + 120) & 0x20) == 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v137 == 2 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              McTemplateK0pqqqqqbqbqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                Sizea[2],
                v4,
                6,
                2,
                ***(_DWORD ***)(*Sizea + 16),
                *(_DWORD *)Sizea[2],
                0,
                0LL,
                0,
                0LL,
                1,
                1,
                4);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v49,
              v4,
              6,
              v137,
              0,
              0,
              16,
              **(_QWORD **)(*Sizea + 16),
              16,
              Sizea[2],
              1,
              1,
              6);
          }
        }
        goto LABEL_51;
      }
    }
    else if ( (*(_BYTE *)(v45 + 403) & 4) == 0 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_51;
      if ( v137 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_51;
        v130 = 2;
        v108 = (_DWORD *)Sizea[2];
        v110 = **(_DWORD ***)(*Sizea + 16);
        LOBYTE(v111) = *(_WORD *)(v4 + 56);
        goto LABEL_300;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v112 = v137;
      v115 = v51;
      v131 = 2;
      v113 = *(__int64 **)(*Sizea + 16);
      v114 = Sizea[2];
LABEL_304:
      McTemplateK0pqqqqqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v115,
        v4,
        v115,
        v112,
        0,
        0,
        16,
        *v113,
        16,
        v114,
        v131,
        1,
        6);
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v45 + 424) )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_51;
    if ( v137 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v130 = 14;
      v108 = (_DWORD *)Sizea[2];
      v109 = *Sizea;
      goto LABEL_299;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_51;
    v112 = v137;
    v131 = 14;
    v113 = *(__int64 **)(*Sizea + 16);
    v114 = Sizea[2];
    goto LABEL_303;
  }
  if ( !v152
    || *(_QWORD *)v152
    || *(_QWORD *)(v152 + 112)
    || (v52 = *(_QWORD *)(v152 + 8)) == 0
    || *(_QWORD *)v52
    || *(_DWORD *)(v152 + 140) )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_51;
    if ( v137 != 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v112 = v137;
      v131 = 26;
      v113 = *(__int64 **)(*Sizea + 16);
      v114 = Sizea[2];
      goto LABEL_303;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_51;
    v130 = 26;
    v108 = (_DWORD *)Sizea[2];
    v109 = *Sizea;
    goto LABEL_299;
  }
  v53 = a3;
  v54 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v155 + 2);
  v55 = *(unsigned __int16 *)(a3 + 28);
  if ( v139 )
  {
    if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v4 + 8), (unsigned __int16)v55, v152) )
      goto LABEL_51;
    v53 = a3;
    v50 = v139;
  }
  else
  {
    if ( *((_DWORD *)Sizea + 37) < *(_DWORD *)(*(_QWORD *)(v43 + 16) + 84LL) )
    {
      if ( (int *)a3 != &Ipv4Global || (v116 = 240, (Sizea[5] & 8) != 0) )
        v116 = *(_DWORD *)(v45 + 452);
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)Sizea + 38) >= v116 )
        goto LABEL_357;
      v53 = a3;
      v50 = v139;
    }
    if ( *(_WORD *)(v4 + 56) == 17 && *(_DWORD *)(v52 + 24) > (unsigned int)(*((_DWORD *)Sizea + 37) - v54) )
    {
LABEL_357:
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_51;
      if ( (_WORD)v55 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_51;
        v108 = (_DWORD *)Sizea[2];
        v109 = *Sizea;
        v130 = 4;
        goto LABEL_299;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_51;
      v112 = *(_WORD *)(a3 + 28);
      v113 = *(__int64 **)(*Sizea + 16);
      v114 = Sizea[2];
      v131 = 4;
LABEL_303:
      v115 = *(unsigned __int16 *)(v4 + 56);
      goto LABEL_304;
    }
  }
  if ( !v187 )
  {
    if ( (_BYTE)v50 )
    {
      *(_DWORD *)(v5 + 96) = *(_DWORD *)(v4 + 52);
      *(_WORD *)(v5 + 92) = *(_WORD *)(v4 + 48);
      IppPreparePacketChecksum(v53, v5, v52, v55);
      v53 = a3;
      v50 = v139;
    }
    IpNlpFastContinueSendDatagram(0, v50, v54, v45, v4, v53, v43, a2, *(_DWORD *)(v5 + 36), (__int64)v12, 0, v5);
    v39 = v151;
    goto LABEL_53;
  }
LABEL_51:
  v39 = v151;
  *(_DWORD *)(v5 + 96) = *(_DWORD *)(v4 + 52);
  *(_WORD *)(v5 + 92) = *(_WORD *)(v4 + 48);
  *(_WORD *)(v5 + 104) = *(_WORD *)(v4 + 56);
  *(_DWORD *)(v5 + 100) = *(_DWORD *)(v4 + 68);
  if ( !v151 || (int)IppBatchSendPacket(v5) < 0 )
    IppPacketizeDatagrams(v5);
LABEL_53:
  v40 = v144;
LABEL_54:
  if ( v143 )
  {
    if ( !v39 )
      FsbFree(v5);
    if ( v162 )
      FsbFree(v162);
  }
  else
  {
    --*v12;
  }
  if ( v39 )
    IppSendBatchReturnRequest(a3, v40);
  v41 = v145;
LABEL_59:
  KeLowerIrql(v41);
}
