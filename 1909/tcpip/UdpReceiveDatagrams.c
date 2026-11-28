/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0012360
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0012240 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     WfpInTransportShimV6Discard @ 0x1C0011C80 (WfpInTransportShimV6Discard.c)
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     WfpInTransportShimV4Discard @ 0x1C0014A7C (WfpInTransportShimV4Discard.c)
 *     UdpDiscardDatagrams @ 0x1C0015D8C (UdpDiscardDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0015EB8 (InetInspectReceiveDiscard.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C008500C (ReferenceEndpointInAssignmentIfMatched.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     UdpBeginDelivery @ 0x1C00C4928 (UdpBeginDelivery.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133698 (McTemplateK0qqqbr2qbr4qq.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BFF20 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 j; // r12
  __int64 *v4; // rdi
  int v5; // esi
  int v6; // r15d
  __int64 v7; // rbx
  _WORD *v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  struct _NET_BUFFER *v11; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v13; // r14d
  unsigned int v14; // ecx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rsi
  PKSPIN_LOCK v25; // rbx
  unsigned int v26; // edi
  __int64 v27; // rdi
  __int64 *v28; // rax
  __int64 v29; // rsi
  unsigned __int8 v30; // di
  __int64 v31; // r14
  unsigned __int64 v32; // rbx
  __int64 v33; // r15
  __int64 *v34; // rbx
  __int64 i; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // ecx
  PVOID PoolWithTag; // rdi
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // r15d
  int v43; // ecx
  int v44; // r15d
  unsigned __int16 v45; // bx
  __int64 CurrentMdl; // rax
  __int16 v47; // di
  int v48; // esi
  unsigned __int16 v49; // r14
  __int64 v50; // rcx
  int v51; // r9d
  __int128 *v52; // r8
  __int16 v53; // cx
  __int16 v54; // cx
  UCHAR v55; // al
  int v56; // r8d
  __int64 v57; // rdi
  __int64 *v58; // r14
  int v59; // r12d
  int v60; // r15d
  __int64 v61; // rsi
  const IN6_ADDR *v62; // rcx
  struct _NET_BUFFER *v63; // rsi
  __int64 *v64; // rax
  unsigned int v65; // r13d
  unsigned int v66; // ecx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int16 v69; // r15
  __int16 v70; // si
  int v71; // r14d
  __int64 v72; // rcx
  int v73; // r9d
  __int128 *v74; // r8
  __int16 v75; // cx
  __int64 v76; // rcx
  _QWORD *v77; // rax
  _DWORD *v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rdx
  int v81; // eax
  int v82; // eax
  int v83; // eax
  __int64 v84; // rax
  __int16 v85; // cx
  UCHAR v86; // al
  int v87; // r8d
  char *v88; // r14
  unsigned int v89; // esi
  char *v90; // rdi
  unsigned __int64 v91; // rbx
  _QWORD *v92; // rdx
  __int64 v93; // rbx
  __int64 CompartmentUnderLock; // rdi
  __int64 v95; // r13
  unsigned __int64 v96; // rbx
  __int64 v97; // r15
  __int64 v98; // rdi
  __int64 v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rax
  __int64 v102; // r15
  unsigned __int8 v103; // r14
  __int64 *v104; // rsi
  __int64 v105; // rax
  unsigned __int64 v106; // rdi
  unsigned __int64 v107; // rdi
  _QWORD *v108; // rdx
  struct _NET_BUFFER *v109; // rcx
  unsigned int CurrentMdlOffset; // eax
  char v111; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v112; // [rsp+6Ah] [rbp-9Eh]
  unsigned __int8 v113; // [rsp+6Bh] [rbp-9Dh]
  int v114; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v115; // [rsp+70h] [rbp-98h]
  char *Src; // [rsp+78h] [rbp-90h]
  __int64 v117; // [rsp+80h] [rbp-88h] BYREF
  __int64 v118; // [rsp+88h] [rbp-80h]
  __int64 v119; // [rsp+90h] [rbp-78h]
  __int64 *v120; // [rsp+98h] [rbp-70h] BYREF
  __int16 v121[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v122; // [rsp+A4h] [rbp-64h] BYREF
  __int16 v123; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v124; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v125; // [rsp+B8h] [rbp-50h]
  unsigned int v126; // [rsp+C0h] [rbp-48h]
  unsigned int v127; // [rsp+C4h] [rbp-44h]
  __int64 v128; // [rsp+C8h] [rbp-40h]
  __int64 v129; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v130; // [rsp+D8h] [rbp-30h]
  __int64 v131; // [rsp+E0h] [rbp-28h]
  __int64 v132; // [rsp+E8h] [rbp-20h]
  __int64 v133; // [rsp+F0h] [rbp-18h]
  __int64 v134; // [rsp+F8h] [rbp-10h]
  __int64 v135; // [rsp+100h] [rbp-8h] BYREF
  __int64 v136; // [rsp+108h] [rbp+0h]
  __int64 v137; // [rsp+110h] [rbp+8h]
  __int64 v138; // [rsp+118h] [rbp+10h]
  __int64 v139; // [rsp+120h] [rbp+18h]
  __int64 v140; // [rsp+128h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v145[128]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v146[128]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v147[128]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v148[128]; // [rsp+318h] [rbp+210h] BYREF
  char v149; // [rsp+398h] [rbp+290h] BYREF

  Src = &v149;
  v2 = a2;
  v119 = a2;
  j = a1;
  v118 = a1;
  v115 = 5;
  v111 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(v2 + 72);
    v5 = 2;
    v6 = -1073741811;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(v2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_18;
    v8 = *(_WORD **)(v2 + 24);
    if ( *(_WORD *)(j + 24) == 23 )
    {
      if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] )
        goto LABEL_20;
      v9 = v8[7] == 0;
    }
    else
    {
      v9 = *(_DWORD *)v8 == 0;
    }
    if ( v9 && *(_DWORD *)(*(_QWORD *)(v2 + 32) + 24LL) != 4 )
    {
      v5 = 0;
LABEL_17:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(j + 24), 17, 0, 0, v2, 0, v5);
      v10 = *(_QWORD *)(v2 + 8);
      *(_DWORD *)(v10 + 140) = v6;
      LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(48 * v10 + *(_QWORD *)(j + 128) + 12);
      goto LABEL_18;
    }
LABEL_20:
    v11 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v11->DataLength < 8 )
      goto LABEL_17;
    DataBuffer = (__int64 *)NdisGetDataBuffer(v11, 8u, (PVOID)(v2 + 88), 1u, 0);
    v4 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v13 < 8 || v13 > v11->DataLength )
      goto LABEL_17;
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v15 = *(_QWORD *)(v2 + 8);
      v129 = 0LL;
      v130 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      v16 = (_QWORD *)WfpNblInfoGet(v15);
      if ( !v16 || v16 == MmBadPointer || (v17 = (_DWORD *)v16[3]) == 0LL || (*v17 & 0x100000) == 0 )
      {
        v18 = *(_QWORD *)(j + 32);
        v19 = *(_QWORD *)(v2 + 8);
        v20 = *(_DWORD *)(v18 + 16);
        if ( v20 == 6 )
        {
          v21 = *(_DWORD *)(v19 + 144);
          if ( (v21 & 8) == 0 )
          {
            if ( (v21 & 1) != 0 )
            {
              v5 = 3;
              v6 = -1073741761;
              goto LABEL_17;
            }
            goto LABEL_38;
          }
        }
        else
        {
          if ( v20 != 17 )
            goto LABEL_38;
          v22 = *(_DWORD *)(v19 + 144);
          if ( (v22 & 0x10) == 0 )
          {
            if ( (v22 & 2) != 0 )
              goto LABEL_39;
LABEL_38:
            v129 = *(_QWORD *)(j + 40);
            v130 = *(_QWORD *)(v19 + 8);
            v131 = *(_QWORD *)(v2 + 24);
            v132 = **(_QWORD **)(*(_QWORD *)(v2 + 32) + 16LL);
            v133 = *(unsigned int *)(v18 + 16);
            v23 = *(_QWORD *)(j + 48);
            LODWORD(v134) = v13;
            if ( (*(unsigned int (__fastcall **)(__int64 *))(v23 + 8))(&v129) != 0xFFFF )
            {
LABEL_39:
              v5 = 3;
              v6 = -1073741761;
              goto LABEL_17;
            }
          }
        }
      }
    }
    else if ( *(_WORD *)(j + 24) == 23 )
    {
      goto LABEL_39;
    }
    v14 = v11->CurrentMdlOffset + 8;
    if ( v14 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
    }
    else
    {
      v11->DataOffset += 8;
      v11->DataLength -= 8;
      v11->CurrentMdlOffset = v14;
    }
    *(_DWORD *)(v2 + 48) += 8;
    *(_QWORD *)(v2 + 72) = v4;
    if ( v4 )
      break;
LABEL_18:
    v2 = *(_QWORD *)v2;
    v119 = v2;
    if ( !v2 )
      return;
  }
  v117 = *v4;
  while ( 2 )
  {
    v24 = *(_QWORD *)(v2 + 32);
    v25 = UdpCompartmentSet;
    v120 = 0LL;
    v125 = v24;
    v26 = ***(_DWORD ***)(v24 + 8);
    if ( (unsigned int)(*(_DWORD *)(v24 + 24) - 1) <= 1 )
    {
      if ( v26 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
        RtlReleaseScalableReadLock(v25, v127, v113);
      }
      v95 = **(_QWORD **)(CompartmentUnderLock + 32);
      v96 = (unsigned __int16)__ROR2__(WORD1(v117), 8);
      v97 = *(_QWORD *)(v95 + 8 * (v96 >> 8) + 224);
      memset(&v143, 0, sizeof(v143));
      v128 = v97;
      _InterlockedIncrement((volatile signed __int32 *)(v97 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v97) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v97 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v97, &v143);
        _InterlockedIncrement((volatile signed __int32 *)(v97 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
      }
      if ( !*(_WORD *)(v97 + 16) )
      {
        v98 = 0LL;
LABEL_198:
        _InterlockedDecrement((volatile signed __int32 *)(v97 + 8));
        v106 = v98 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v106 )
        {
          v107 = v106 - 112;
          memset(&v144, 0, sizeof(v144));
          _InterlockedIncrement((volatile signed __int32 *)(v107 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v107) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v107 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v107, &v144);
            _InterlockedIncrement((volatile signed __int32 *)(v107 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
          }
          v93 = v119;
          if ( (*(_DWORD *)(v107 + 20) & 8) != 0 )
          {
            UdpDeliverDatagrams(j, v107, v119, &v117, &v124, &v120);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v107 + 8));
            UdpDiscardDatagrams(j, v93, (unsigned int)&v117, (unsigned int)&v124, (__int64)&v120);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v107 + 16), 0xFFFFFFFF) == 1 )
          {
            v108 = (_QWORD *)(v107 + 168);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v108);
            }
            else
            {
              *v108 = 0LL;
              UdpCleanupEndpointWorkQueueRoutine(v107 + 168);
            }
          }
        }
        else
        {
          v93 = v119;
          UdpDiscardDatagrams(j, v119, (unsigned int)&v117, (unsigned int)&v124, (__int64)&v120);
        }
        v88 = Src;
        goto LABEL_210;
      }
      v99 = *(_QWORD *)(v97 + 24);
      v9 = *(_QWORD *)(v99 + 24LL * (unsigned __int8)v96 + 8) == 0LL;
      v100 = v99 + 24LL * (unsigned __int8)v96;
      if ( !v9 && (*(_DWORD *)v100 & 2) != 0 )
      {
        if ( *(_QWORD *)(v100 + 16) )
        {
          v101 = LookupEndpointFromPerProcEndpointTable(v100, j, v24);
          v98 = v101;
          if ( v101 )
          {
            if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v95, v101, j, v24, 1) )
              goto LABEL_198;
          }
        }
      }
      v98 = *(_QWORD *)(v100 + 8);
      if ( !v98 )
        goto LABEL_198;
      v102 = v24;
      while ( 1 )
      {
        v103 = v98 & 3;
        if ( (v98 & 3) != 0 )
        {
          v105 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v95 + 112))(
                   v98 & 0xFFFFFFFFFFFFFFFCuLL,
                   v103,
                   &v123);
          v104 = (__int64 *)(v98 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v105 != -1 && (!v123 || v123 == *(_WORD *)(j + 24)) )
          {
            v104 = (__int64 *)(v98 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( (!v105 || v105 == *(_QWORD *)(v102 + 16))
              && v103 == 1
              && (*(_DWORD *)((v98 & 0xFFFFFFFFFFFFFFFCuLL) + 8) & 2) == 0
              && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v95 + 128))(
                   v98 & 0xFFFFFFFFFFFFFFFCuLL,
                   1LL,
                   j,
                   v102,
                   0LL) )
            {
LABEL_197:
              v97 = v128;
              goto LABEL_198;
            }
          }
        }
        else
        {
          v104 = (__int64 *)(v98 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        v98 = *v104;
        if ( !*v104 )
          goto LABEL_197;
      }
    }
    if ( v26 == 1 )
    {
      v27 = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      v27 = InetGetCompartmentUnderLock(v25, v26, 0LL);
      RtlReleaseScalableReadLock(v25, v126, v112);
    }
    v28 = *(__int64 **)(v27 + 32);
    v29 = 0LL;
    v30 = 1;
    v31 = *v28;
    v32 = (unsigned __int16)__ROR2__(WORD1(v117), 8);
    v33 = *(_QWORD *)(*v28 + 8 * (v32 >> 8) + 224);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v33) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v33, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v33 + 16) )
    {
      v34 = (__int64 *)(*(_QWORD *)(v33 + 24) + 8 * (3LL * (unsigned __int8)v32 + 1));
      for ( i = *v34; *v34; i = *v34 )
      {
        v36 = (unsigned __int8)i;
        if ( !i || (i & 3) != 0 )
        {
          LOBYTE(v36) = i & 3;
          if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v31 + 112))(
                 i & 0xFFFFFFFFFFFFFFFCuLL,
                 v36,
                 v121) != -1
            && (!v121[0] || !j || v121[0] == *(_WORD *)(j + 24)) )
          {
            while ( 1 )
            {
              if ( (unsigned int)v29 < v115 )
              {
                PoolWithTag = Src;
              }
              else
              {
                v38 = 10 * v115 + 1;
                v115 = v38;
                if ( v38 <= (unsigned int)v29
                  || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v38, 0x43456E49u)) == 0LL )
                {
                  v30 = 0;
                  v115 = v29;
                  goto LABEL_78;
                }
                if ( Src )
                {
                  memmove(PoolWithTag, Src, 8LL * (unsigned int)v29);
                  if ( !v111 )
                    ExFreePoolWithTag(Src, 0x43456E49u);
                }
                v111 = 0;
                Src = (char *)PoolWithTag;
              }
              if ( (*(_BYTE *)v34 & 3) == 1 )
              {
                LOBYTE(v37) = 1;
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v31 + 128))(
                       *v34 & 0xFFFFFFFFFFFFFFFCuLL,
                       v37,
                       j,
                       v125,
                       v2) )
                {
                  *((_QWORD *)PoolWithTag + v29) = *v34;
                  v29 = (unsigned int)(v29 + 1);
                }
              }
              v34 = (__int64 *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
              v40 = *v34;
              if ( !*v34 )
              {
LABEL_77:
                v30 = 1;
                goto LABEL_78;
              }
              while ( 1 )
              {
                v41 = (unsigned __int8)v40;
                if ( (v40 & 3) != 0 )
                {
                  LOBYTE(v41) = v40 & 3;
                  if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v31 + 112))(
                         v40 & 0xFFFFFFFFFFFFFFFCuLL,
                         v41,
                         &v122) != -1
                    && (!v122 || !j || v122 == *(_WORD *)(j + 24)) )
                  {
                    break;
                  }
                }
                v34 = (__int64 *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
                v40 = *v34;
                if ( !*v34 )
                  goto LABEL_77;
              }
            }
          }
        }
        v34 = (__int64 *)(*v34 & 0xFFFFFFFFFFFFFFFCuLL);
      }
    }
LABEL_78:
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 8));
    v42 = v115;
    if ( (unsigned int)v29 < v115 )
      *(_QWORD *)&Src[8 * v29] = 0LL;
    v43 = 0;
    if ( (_DWORD)v29 )
      v43 = v30;
    LODWORD(v125) = v43;
    if ( (_BYTE)v43 )
    {
      v57 = 0LL;
      goto LABEL_157;
    }
    v44 = 1;
    v45 = v117;
    v128 = *(_QWORD *)(v2 + 32);
    CurrentMdl = *(_QWORD *)(v2 + 8);
    v114 = 1;
    *(_DWORD *)(CurrentMdl + 140) = -1073741249;
    v47 = *(_WORD *)(j + 24);
    v48 = *(_DWORD *)(v2 + 48) - 8;
    if ( (byte_1C020ACB6 & 2) != 0 )
    {
      memset(v146, 0, sizeof(v146));
      memset(v145, 0, sizeof(v145));
      v49 = WORD1(v117);
      v50 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 16LL);
      v51 = *(_DWORD *)(v50 + 8);
      v52 = *(__int128 **)v50;
      if ( v47 == 23 )
        v53 = 23;
      else
        v53 = v47;
      INETADDR_SETSOCKADDR(v53, (__int64)v146, v52, v51, SWORD1(v117));
      if ( v47 == 23 )
        v54 = 23;
      else
        v54 = v47;
      CurrentMdl = INETADDR_SETSOCKADDR(v54, (__int64)v145, *(__int128 **)(v2 + 24), *(_DWORD *)(v2 + 20), v45);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
      {
        v55 = SOCKADDR_SIZE(v47);
        CurrentMdl = McTemplateK0qqqbr2qbr4qq(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       v55,
                       v56,
                       17,
                       v47,
                       v55,
                       (__int64)v146,
                       v55,
                       (__int64)v145,
                       4,
                       1);
      }
    }
    else
    {
      v49 = WORD1(v117);
    }
    if ( v47 == 2 )
    {
      CurrentMdl = WfpInTransportShimV4Discard(
                     *(_QWORD *)(v2 + 32),
                     *(_QWORD *)(v2 + 24),
                     17,
                     v49,
                     v45,
                     *(_BYTE *)(v2 + 16) & 1,
                     v48,
                     8,
                     *(_QWORD *)(v2 + 56),
                     *(_DWORD *)(v2 + 64),
                     *(_QWORD *)(v2 + 8),
                     4);
    }
    else if ( v47 == 23 )
    {
      CurrentMdl = WfpInTransportShimV6Discard(
                     *(_QWORD *)(v2 + 32),
                     *(_QWORD *)(v2 + 24),
                     0x11u,
                     v49,
                     v45,
                     *(_BYTE *)(v2 + 16) & 1,
                     v48,
                     8,
                     *(_QWORD *)(v2 + 56),
                     *(_DWORD *)(v2 + 64),
                     *(_QWORD *)(v2 + 8),
                     4);
    }
    v57 = *(_QWORD *)v2;
    if ( !*(_QWORD *)v2 )
      goto LABEL_155;
    while ( 2 )
    {
      v58 = *(__int64 **)(v57 + 72);
      v59 = -1073741811;
      v60 = 2;
      if ( v58 )
      {
        j = v118;
LABEL_117:
        v120 = v58;
        if ( !v58 )
          goto LABEL_151;
        v69 = WORD1(v117);
        if ( WORD1(v117) != *((_WORD *)v58 + 1) )
          goto LABEL_154;
        HIDWORD(CurrentMdl) = HIDWORD(v128);
        if ( v128 != *(_QWORD *)(v57 + 32) )
          goto LABEL_154;
        CurrentMdl = *(_QWORD *)(v57 + 8);
        ++v114;
        *(_DWORD *)(CurrentMdl + 140) = -1073741249;
        v70 = *(_WORD *)(j + 24);
        v71 = *(_DWORD *)(v57 + 48) - 8;
        if ( (byte_1C020ACB6 & 2) != 0 )
        {
          memset(v148, 0, sizeof(v148));
          memset(v147, 0, sizeof(v147));
          v72 = *(_QWORD *)(*(_QWORD *)(v57 + 32) + 16LL);
          v73 = *(_DWORD *)(v72 + 8);
          v74 = *(__int128 **)v72;
          v75 = v70 == 23 ? 23 : v70;
          INETADDR_SETSOCKADDR(v75, (__int64)v148, v74, v73, v45);
          v85 = v70 == 23 ? 23 : v70;
          CurrentMdl = INETADDR_SETSOCKADDR(v85, (__int64)v147, *(__int128 **)(v57 + 24), *(_DWORD *)(v57 + 20), v69);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
          {
            v86 = SOCKADDR_SIZE(v70);
            CurrentMdl = McTemplateK0qqqbr2qbr4qq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           v86,
                           v87,
                           17,
                           v70,
                           v86,
                           (__int64)v148,
                           v86,
                           (__int64)v147,
                           4,
                           1);
          }
        }
        if ( v70 == 2 )
        {
          CurrentMdl = WfpInTransportShimV4Discard(
                         *(_QWORD *)(v57 + 32),
                         *(_QWORD *)(v57 + 24),
                         17,
                         v45,
                         v69,
                         *(_BYTE *)(v57 + 16) & 1,
                         v71,
                         8,
                         *(_QWORD *)(v57 + 56),
                         *(_DWORD *)(v57 + 64),
                         *(_QWORD *)(v57 + 8),
                         4);
        }
        else if ( v70 == 23 )
        {
          CurrentMdl = WfpInTransportShimV6Discard(
                         *(_QWORD *)(v57 + 32),
                         *(_QWORD *)(v57 + 24),
                         0x11u,
                         v45,
                         v69,
                         *(_BYTE *)(v57 + 16) & 1,
                         v71,
                         8,
                         *(_QWORD *)(v57 + 56),
                         *(_DWORD *)(v57 + 64),
                         *(_QWORD *)(v57 + 8),
                         4);
        }
        v57 = *(_QWORD *)v57;
        if ( !v57 )
          goto LABEL_154;
        continue;
      }
      break;
    }
    v61 = *(_QWORD *)(v57 + 8);
    if ( *(int *)(v61 + 140) >= 0 )
    {
      v62 = *(const IN6_ADDR **)(v57 + 24);
      if ( *(_WORD *)(v118 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v62) )
        {
LABEL_105:
          v63 = *(struct _NET_BUFFER **)(v61 + 8);
          if ( v63->DataLength < 8 )
            goto LABEL_116;
          v64 = (__int64 *)NdisGetDataBuffer(v63, 8u, (PVOID)(v57 + 88), 1u, 0);
          v58 = v64;
          v65 = (unsigned __int16)__ROR2__(*((_WORD *)v64 + 2), 8);
          if ( v65 < 8 || v65 > v63->DataLength )
            goto LABEL_116;
          if ( *((_WORD *)v64 + 3) )
          {
            v76 = *(_QWORD *)(v57 + 8);
            v135 = 0LL;
            v136 = 0LL;
            v137 = 0LL;
            v138 = 0LL;
            v139 = 0LL;
            v140 = 0LL;
            v77 = (_QWORD *)WfpNblInfoGet(v76);
            if ( v77 )
            {
              if ( v77 != MmBadPointer )
              {
                v78 = (_DWORD *)v77[3];
                if ( v78 )
                {
                  if ( (*v78 & 0x100000) != 0 )
                  {
LABEL_110:
                    CurrentMdl = (__int64)v63->CurrentMdl;
                    v66 = v63->CurrentMdlOffset + 8;
                    if ( v66 >= *(_DWORD *)(CurrentMdl + 40) )
                    {
                      NdisAdvanceNetBufferDataStart(v63, 8u, 0, 0LL);
                      *(_DWORD *)(v57 + 48) += 8;
                      j = v118;
                    }
                    else
                    {
                      v63->DataOffset += 8;
                      v63->DataLength -= 8;
                      j = v118;
                      v63->CurrentMdlOffset = v66;
                      *(_DWORD *)(v57 + 48) += 8;
                    }
                    *(_QWORD *)(v57 + 72) = v58;
                    goto LABEL_117;
                  }
                }
              }
            }
            v79 = *(_QWORD *)(v57 + 8);
            v80 = *(_QWORD *)(v118 + 32);
            v81 = *(_DWORD *)(v80 + 16);
            if ( v81 == 6 )
            {
              v82 = *(_DWORD *)(v79 + 144);
              if ( (v82 & 8) != 0 )
                goto LABEL_110;
              if ( (v82 & 1) != 0 )
              {
                v60 = 3;
                v59 = -1073741761;
                goto LABEL_116;
              }
            }
            else if ( v81 == 17 )
            {
              v83 = *(_DWORD *)(v79 + 144);
              if ( (v83 & 0x10) != 0 )
                goto LABEL_110;
              if ( (v83 & 2) != 0 )
                goto LABEL_135;
            }
            v135 = *(_QWORD *)(v118 + 40);
            v136 = *(_QWORD *)(v79 + 8);
            v137 = *(_QWORD *)(v57 + 24);
            v138 = **(_QWORD **)(*(_QWORD *)(v57 + 32) + 16LL);
            v139 = *(unsigned int *)(v80 + 16);
            v84 = *(_QWORD *)(v118 + 48);
            LODWORD(v140) = v65;
            if ( (*(unsigned int (__fastcall **)(__int64 *))(v84 + 8))(&v135) == 0xFFFF )
              goto LABEL_110;
            goto LABEL_135;
          }
          if ( *(_WORD *)(v118 + 24) != 23 )
            goto LABEL_110;
LABEL_135:
          v60 = 3;
          v59 = -1073741761;
LABEL_116:
          InetInspectReceiveDiscard(*(unsigned __int16 *)(v118 + 24), 17, 0, 0, v57, 0, v60);
          v67 = *(_QWORD *)(v57 + 8);
          *(_DWORD *)(v67 + 140) = v59;
          LODWORD(v67) = HIDWORD(KeGetPcr()[1].LockArray);
          j = v118;
          v45 = v117;
          v68 = 3 * v67;
          CurrentMdl = *(_QWORD *)(v118 + 128);
          ++*(_DWORD *)(CurrentMdl + 16 * v68 + 12);
          v58 = 0LL;
          goto LABEL_117;
        }
      }
      else if ( *(_DWORD *)v62->u.Byte )
      {
        goto LABEL_105;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v57 + 32) + 24LL) == 4 )
        goto LABEL_105;
      v60 = 0;
      goto LABEL_116;
    }
    v120 = 0LL;
LABEL_151:
    v57 = *(_QWORD *)v57;
    for ( j = v118; v57; v57 = *(_QWORD *)v57 )
    {
      CurrentMdl = UdpBeginDelivery(j, v57);
      v120 = (__int64 *)CurrentMdl;
      if ( CurrentMdl )
        break;
    }
LABEL_154:
    v44 = v114;
LABEL_155:
    LODWORD(CurrentMdl) = HIDWORD(KeGetPcr()[1].LockArray);
    v2 = v119;
    LOBYTE(v43) = v125;
    *(_DWORD *)(48 * CurrentMdl + *(_QWORD *)(j + 128) + 8) += v44;
    v42 = v115;
LABEL_157:
    v88 = Src;
    v89 = 0;
    v124 = v57;
    if ( v42 )
    {
      v90 = Src;
      do
      {
        if ( (*(_QWORD *)v90 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
          break;
        v91 = (*(_QWORD *)v90 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
        if ( (_BYTE)v43 )
        {
          memset(&v142, 0, sizeof(v142));
          _InterlockedIncrement((volatile signed __int32 *)(v91 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v91) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v91 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v91, &v142);
            _InterlockedIncrement((volatile signed __int32 *)(v91 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
          }
          if ( (*(_DWORD *)(v91 + 20) & 8) != 0 )
            UdpDeliverDatagrams(j, v91, v2, &v117, &v124, &v120);
          else
            _InterlockedDecrement((volatile signed __int32 *)(v91 + 8));
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v91 + 16), 0xFFFFFFFF) == 1 )
        {
          v92 = (_QWORD *)(v91 + 168);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v92);
          }
          else
          {
            *v92 = 0LL;
            UdpCleanupEndpointWorkQueueRoutine(v91 + 168);
          }
        }
        LOBYTE(v43) = v125;
        ++v89;
        v90 += 8;
      }
      while ( v89 < v42 );
    }
    v93 = v119;
LABEL_210:
    if ( (*(_BYTE *)(v93 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(v93 + 72) )
        {
          v109 = *(struct _NET_BUFFER **)(*(_QWORD *)(v93 + 8) + 8LL);
          CurrentMdlOffset = v109->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v109, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v109->DataOffset -= 8;
            v109->DataLength += 8;
            v109->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(v93 + 48) -= 8;
        }
        v93 = *(_QWORD *)v93;
      }
      while ( v93 != v124 );
    }
    v2 = v124;
    v119 = v124;
    if ( !v120 )
    {
LABEL_220:
      if ( !v124 )
        goto LABEL_221;
      continue;
    }
    break;
  }
  if ( v124 )
  {
    v117 = *v120;
    goto LABEL_220;
  }
LABEL_221:
  if ( !v111 )
    ExFreePoolWithTag(v88, 0x43456E49u);
}
