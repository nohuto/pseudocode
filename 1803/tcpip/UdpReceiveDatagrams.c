/*
 * XREFs of UdpReceiveDatagrams @ 0x1C00549F0
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0054560 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpDiscardDatagrams @ 0x1C0094128 (UdpDiscardDatagrams.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     InetChecksumDatagramAf @ 0x1C010E80C (InetChecksumDatagramAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A68B0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A691C (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 i; // r12
  __int64 *v4; // rbx
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rsi
  _WORD *v8; // rax
  struct _NET_BUFFER *v9; // rsi
  __int64 *DataBuffer; // rax
  unsigned int v11; // r12d
  _QWORD *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rbx
  PKSPIN_LOCK v20; // rsi
  unsigned int v21; // r14d
  __int64 v22; // r14
  unsigned __int16 v23; // cx
  _QWORD *v24; // r13
  __int64 v25; // rsi
  struct _NET_BUFFER *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // r15
  __int64 v29; // rsi
  unsigned __int8 v30; // r15
  __int64 (__fastcall *v31)(unsigned __int64, _QWORD, __int16 *); // rax
  __int64 v32; // rax
  unsigned __int8 (__fastcall *v33)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v34)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v35; // rsi
  PNET_BUFFER Alignment; // rsi
  __int64 CompartmentUnderLock; // r14
  char v38; // r12
  __int64 v39; // r13
  unsigned int v40; // r15d
  unsigned __int64 v41; // r14
  __int64 v42; // rsi
  __int64 *v43; // r14
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 (__fastcall *v46)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v47; // rdx
  PVOID PoolWithTag; // r12
  unsigned __int8 (__fastcall *v49)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 j; // rcx
  unsigned int v53; // eax
  UINT AlignOffset; // r9d
  char v55; // r14
  unsigned int v56; // r15d
  _QWORD *v57; // rbx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rsi
  struct _NET_BUFFER *v60; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v62; // rdx
  __int64 (__fastcall *v63)(unsigned __int64, __int64, __int16 *); // rax
  int v64; // r13d
  __int64 v65; // r8
  __int16 v66; // bx
  __int16 v67; // r12
  unsigned __int16 v68; // r15
  int v69; // esi
  __int64 v70; // rcx
  struct _MDL *v71; // rdx
  int v72; // ecx
  __int64 v73; // rax
  unsigned __int16 v74; // bx
  unsigned __int16 v75; // r15
  unsigned __int16 v76; // r14
  int v77; // esi
  SLIST_HEADER *v78; // r14
  int v79; // r13d
  int v80; // r12d
  __int64 v81; // rax
  __int64 v82; // rcx
  struct _MDL *v83; // r15
  struct _NET_BUFFER *v84; // rdx
  PMDL CurrentMdl; // rdx
  const IN6_ADDR *stDataLength; // rcx
  struct _NET_BUFFER *v87; // rax
  ULONG v88; // ecx
  PNET_BUFFER v89; // rax
  _QWORD *v90; // rax
  PMDL v91; // rcx
  __int64 v92; // rdx
  int v93; // eax
  int v94; // eax
  unsigned int v95; // ecx
  PNET_BUFFER v96; // rax
  int v97; // edx
  _DWORD *v98; // rcx
  __int64 v99; // rax
  _QWORD *v100; // rdx
  int v101; // eax
  __int64 v102; // rcx
  unsigned int v103; // ecx
  __int64 *v104; // rcx
  int v105; // r9d
  __int64 v106; // r8
  int v107; // ecx
  int v108; // ecx
  UCHAR v109; // al
  int v110; // r8d
  int v111; // eax
  int Next; // eax
  int v113; // ebx
  __int64 v114; // rcx
  struct _EPROCESS *Process; // rcx
  int v116; // r9d
  __int64 v117; // r8
  int v118; // ecx
  int v119; // ecx
  UCHAR v120; // al
  int v121; // r8d
  _QWORD *v122; // rdx
  __int64 v123; // rax
  __int64 *v124; // rcx
  int v125; // r9d
  __int64 v126; // r8
  int v127; // ecx
  int v128; // ecx
  UCHAR v129; // al
  int v130; // r8d
  PMDL v131; // rdx
  const IN6_ADDR *v132; // rcx
  struct _NET_BUFFER *v133; // rax
  unsigned int v134; // r8d
  struct _NET_BUFFER *v135; // rax
  __int64 v136; // rcx
  int v137; // [rsp+30h] [rbp-D0h]
  int v139; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v140; // [rsp+68h] [rbp-98h]
  char v141; // [rsp+6Ch] [rbp-94h]
  unsigned int v142; // [rsp+70h] [rbp-90h]
  PNET_BUFFER NetBuffer; // [rsp+78h] [rbp-88h] BYREF
  KIRQL v144; // [rsp+80h] [rbp-80h]
  KIRQL v145; // [rsp+81h] [rbp-7Fh]
  struct _MDL *v146; // [rsp+88h] [rbp-78h]
  ULONGLONG v147; // [rsp+90h] [rbp-70h] BYREF
  SLIST_HEADER *v148; // [rsp+98h] [rbp-68h] BYREF
  struct _NET_BUFFER *v149; // [rsp+A0h] [rbp-60h]
  __int16 v150[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v151; // [rsp+ACh] [rbp-54h] BYREF
  __int16 v152; // [rsp+B0h] [rbp-50h] BYREF
  void *Src; // [rsp+B8h] [rbp-48h]
  unsigned int v154; // [rsp+C0h] [rbp-40h]
  unsigned int v155; // [rsp+C4h] [rbp-3Ch]
  _QWORD v156[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v157; // [rsp+E8h] [rbp-18h]
  int v158; // [rsp+ECh] [rbp-14h]
  unsigned int v159; // [rsp+F0h] [rbp-10h]
  _QWORD v160[4]; // [rsp+F8h] [rbp-8h] BYREF
  int v161; // [rsp+118h] [rbp+18h]
  int v162; // [rsp+11Ch] [rbp+1Ch]
  int v163; // [rsp+120h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE v164; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v167; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v168[128]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v169[128]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v170[128]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v171[128]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v172[128]; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v173[128]; // [rsp+410h] [rbp+310h] BYREF
  char v174; // [rsp+490h] [rbp+390h] BYREF

  Src = &v174;
  i = a1;
  v142 = 5;
  v141 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(a2 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_197;
    v8 = *(_WORD **)(a2 + 24);
    if ( *(_WORD *)(i + 24) == 23 )
    {
      if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] || v8[7] )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)v8 )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v6 = 0;
      goto LABEL_196;
    }
LABEL_6:
    v9 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
      goto LABEL_196;
    DataBuffer = (__int64 *)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 88), 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
    {
      i = a1;
      goto LABEL_196;
    }
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v12 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
      if ( v12 && v12 != MmBadPointer && (v13 = (_DWORD *)v12[3]) != 0LL && (*v13 & 0x100000) != 0 )
      {
        i = a1;
      }
      else
      {
        v14 = *(_QWORD *)(a2 + 8);
        v15 = *(_QWORD *)(a1 + 32);
        v16 = *(_DWORD *)(v15 + 16);
        if ( v16 == 6 )
        {
          v101 = *(_DWORD *)(v14 + 144);
          if ( (v101 & 8) == 0 )
          {
            if ( (v101 & 1) != 0 )
            {
LABEL_193:
              i = a1;
LABEL_194:
              v6 = 3;
              v5 = -1073741761;
LABEL_196:
              InetInspectReceiveDiscard(*(unsigned __int16 *)(i + 24), 17, 0, 0, a2, 0, v6);
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
              v102 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(v102 + *(_QWORD *)(i + 128) + 12);
              goto LABEL_197;
            }
            goto LABEL_174;
          }
        }
        else
        {
          if ( v16 != 17 )
            goto LABEL_174;
          v17 = *(_DWORD *)(v14 + 144);
          if ( (v17 & 0x10) == 0 )
          {
            if ( (v17 & 2) != 0 )
              goto LABEL_193;
LABEL_174:
            v156[0] = *(_QWORD *)(a1 + 40);
            v156[1] = *(_QWORD *)(v14 + 8);
            v156[2] = *(_QWORD *)(a2 + 24);
            v156[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
            v157 = *(_DWORD *)(v15 + 16);
            v99 = *(_QWORD *)(a1 + 48);
            v159 = v11;
            i = a1;
            v158 = 0;
            if ( (*(unsigned int (__fastcall **)(_QWORD *))(v99 + 8))(v156) != 0xFFFF )
              goto LABEL_194;
            goto LABEL_17;
          }
        }
        i = a1;
      }
    }
    else
    {
      i = a1;
      if ( *(_WORD *)(a1 + 24) == 23 )
        goto LABEL_194;
    }
LABEL_17:
    v18 = v9->CurrentMdlOffset + 8;
    if ( v18 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v18;
    }
    *(_DWORD *)(a2 + 48) += 8;
    *(_QWORD *)(a2 + 72) = v4;
    if ( v4 )
      break;
LABEL_197:
    a2 = *(_QWORD *)a2;
    if ( !a2 )
      return;
  }
  v147 = *v4;
  while ( 1 )
  {
    v19 = *(_QWORD *)(a2 + 32);
    v20 = UdpCompartmentSet;
    v148 = 0LL;
    v21 = ***(_DWORD ***)(v19 + 8);
    if ( (unsigned int)(*(_DWORD *)(v19 + 24) - 1) > 1 )
    {
      if ( v21 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
        RtlReleaseScalableReadLock((__int64)v20, v154, v144);
      }
      v38 = 1;
      v39 = **(_QWORD **)(CompartmentUnderLock + 32);
      v40 = 0;
      v41 = (unsigned __int16)__ROR2__(WORD1(v147), 8);
      v42 = *(_QWORD *)(v39 + 8 * (v41 >> 8) + 232);
      _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v42) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, &v164);
        _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v164);
      }
      if ( *(_WORD *)(v42 + 16) )
      {
        v43 = (__int64 *)(*(_QWORD *)(v42 + 24) + 8 * (3LL * (unsigned __int8)v41 + 1));
        v44 = *v43;
        if ( *v43 )
        {
          while ( 1 )
          {
            v45 = (unsigned __int8)v44;
            if ( (v44 & 3) != 0 )
            {
              v46 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v39 + 112);
              if ( !v46 )
              {
                v150[0] = 0;
                goto LABEL_202;
              }
              LOBYTE(v45) = v44 & 3;
              if ( v46(v44 & 0xFFFFFFFFFFFFFFFCuLL, v45, v150) != -1 )
              {
                v47 = a1;
                if ( !v150[0] || !a1 || v150[0] == *(_WORD *)(a1 + 24) )
                  break;
              }
            }
            v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
            v44 = *v43;
            if ( !*v43 )
              goto LABEL_77;
          }
LABEL_69:
          if ( v40 >= v142 )
          {
            v103 = 10 * v142 + 1;
            v142 = v103;
            if ( v103 <= v40 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v103, 0x43456E49u)) == 0LL )
            {
              v53 = v40;
              v38 = 0;
              v142 = v40;
LABEL_78:
              _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
              AlignOffset = 0;
              if ( v40 < v53 )
                *((_QWORD *)Src + v40) = 0LL;
              v55 = 0;
              if ( v40 )
                v55 = v38;
              if ( v55 )
              {
                i = a1;
                Alignment = 0LL;
                goto LABEL_84;
              }
              v64 = 1;
              v65 = a1;
              v66 = v147;
              v67 = WORD1(v147);
              v149 = *(struct _NET_BUFFER **)(a2 + 32);
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
              v68 = *(_WORD *)(a1 + 24);
              v69 = *(_DWORD *)(a2 + 48) - 8;
              if ( (dword_1C01E9F14 & 0x20000) != 0 )
              {
                memset(v169, 0, sizeof(v169));
                memset(v168, 0, sizeof(v168));
                v104 = *(__int64 **)(*(_QWORD *)(a2 + 32) + 16LL);
                v105 = *((_DWORD *)v104 + 2);
                v106 = *v104;
                if ( v68 == 23 )
                  v107 = 23;
                else
                  v107 = v68;
                INETADDR_SETSOCKADDR(v107, (unsigned int)v169, v106, v105, v67);
                if ( v68 == 23 )
                  v108 = 23;
                else
                  v108 = v68;
                INETADDR_SETSOCKADDR(v108, (unsigned int)v168, *(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 20), v66);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                {
                  v109 = SOCKADDR_SIZE(v68);
                  McTemplateK0qqqbqbqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v109,
                    v110,
                    17,
                    v68,
                    v109,
                    (__int64)v169,
                    v109,
                    (__int64)v168,
                    4,
                    1);
                }
                v65 = a1;
                AlignOffset = 0;
              }
              if ( v68 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(a2 + 32),
                  *(unsigned int **)(a2 + 24),
                  0x11u,
                  v67,
                  v66,
                  *(_BYTE *)(a2 + 16) & 1,
                  v69,
                  8u,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              else
              {
                if ( v68 != 23 )
                  goto LABEL_115;
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 24),
                  0x11u,
                  v67,
                  v66,
                  *(_BYTE *)(a2 + 16) & 1,
                  v69,
                  8,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              v65 = a1;
              AlignOffset = 0;
LABEL_115:
              Alignment = *(PNET_BUFFER *)a2;
              if ( !*(_QWORD *)a2 )
              {
LABEL_116:
                i = a1;
                goto LABEL_117;
              }
              v83 = (struct _MDL *)v149;
              while ( 1 )
              {
                v84 = (struct _NET_BUFFER *)Alignment->NdisReserved[1];
                LODWORD(v146) = 2;
                if ( v84 )
                  goto LABEL_151;
                CurrentMdl = Alignment->CurrentMdl;
                if ( (CurrentMdl[2].ByteOffset & 0x80000000) != 0 )
                {
                  v148 = 0LL;
LABEL_245:
                  Alignment = (PNET_BUFFER)Alignment->Link.Alignment;
                  for ( i = a1; Alignment; Alignment = (PNET_BUFFER)Alignment->Link.Alignment )
                  {
                    v148 = (SLIST_HEADER *)UdpBeginDelivery(a1, Alignment);
                    if ( v148 )
                      break;
                  }
LABEL_117:
                  v70 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
                  *(_DWORD *)(v70 + *(_QWORD *)(i + 128) + 8) += v64;
LABEL_84:
                  v56 = 0;
                  NetBuffer = Alignment;
                  if ( !v142 )
                    goto LABEL_49;
                  v57 = Src;
                  do
                  {
                    v58 = *v57 & 0xFFFFFFFFFFFFFFFCuLL;
                    if ( !v58 )
                      break;
                    v59 = v58 - 112;
                    if ( v55 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v59 + 8));
                      if ( !KeTestSpinLock((PKSPIN_LOCK)(v58 - 112)) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v59 + 8));
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59, &v165);
                        _InterlockedIncrement((volatile signed __int32 *)(v59 + 8));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
                      }
                      if ( (*(_DWORD *)(v59 + 20) & 8) != 0 )
                        UdpDeliverDatagrams(i, v59, a2, &v147, &NetBuffer, &v148);
                      else
                        _InterlockedDecrement((volatile signed __int32 *)(v59 + 8));
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 16), 0xFFFFFFFF) == 1 )
                    {
                      v122 = (_QWORD *)(v59 + 160);
                      if ( KeGetCurrentIrql() )
                      {
                        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v122);
                      }
                      else
                      {
                        *v122 = 0LL;
                        UdpCleanupEndpointWorkQueueRoutine(v59 + 160);
                      }
                    }
                    ++v56;
                    ++v57;
                  }
                  while ( v56 < v142 );
LABEL_48:
                  Alignment = NetBuffer;
                  goto LABEL_49;
                }
                stDataLength = (const IN6_ADDR *)Alignment->stDataLength;
                if ( *(_WORD *)(v65 + 24) == 23 )
                {
                  if ( !IN6_IS_ADDR_UNSPECIFIED(stDataLength) )
                    goto LABEL_139;
                }
                else if ( *(_DWORD *)stDataLength->u.Byte )
                {
                  goto LABEL_139;
                }
                if ( LODWORD(Alignment->MdlChain->MappedSystemVa) != 4 )
                {
                  v111 = AlignOffset;
                  goto LABEL_231;
                }
LABEL_139:
                v87 = *(struct _NET_BUFFER **)&CurrentMdl->Size;
                NetBuffer = v87;
                if ( v87->DataLength < 8
                  || (v84 = (struct _NET_BUFFER *)NdisGetDataBuffer(
                                                    v87,
                                                    8u,
                                                    &Alignment->ProtocolReserved[1],
                                                    1u,
                                                    AlignOffset),
                      v149 = v84,
                      v88 = (unsigned __int16)__ROR2__(*((_WORD *)&v84->NetBufferHeader.Link.HeaderX64 + 2), 8),
                      LODWORD(v148) = v88,
                      (unsigned __int16)v88 < 8u)
                  || (v89 = NetBuffer, v88 > NetBuffer->DataLength) )
                {
                  v111 = (int)v146;
LABEL_231:
                  v113 = -1073741811;
LABEL_232:
                  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, (__int64)Alignment, 0, v111);
                  v84 = 0LL;
                  v65 = a1;
                  *(_DWORD *)(Alignment->Link.Region + 140) = v113;
                  v66 = v147;
                  v67 = WORD1(v147);
                  v114 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
                  ++*(_DWORD *)(v114 + *(_QWORD *)(a1 + 128) + 12);
                  goto LABEL_151;
                }
                if ( *((_WORD *)&v84->NetBufferHeader.Link.HeaderX64 + 3) )
                {
                  v90 = (_QWORD *)WfpNblInfoGet(Alignment->Link.Region);
                  if ( v90 )
                  {
                    if ( v90 != MmBadPointer )
                    {
                      v98 = (_DWORD *)v90[3];
                      if ( v98 )
                      {
                        if ( (*v98 & 0x100000) != 0 )
                          goto LABEL_222;
                      }
                    }
                  }
                  v65 = a1;
                  v91 = Alignment->CurrentMdl;
                  v92 = *(_QWORD *)(a1 + 32);
                  v93 = *(_DWORD *)(v92 + 16);
                  if ( v93 == 6 )
                  {
                    Next = (int)v91[3].Next;
                    if ( (Next & 8) != 0 )
                      goto LABEL_147;
                    if ( (Next & 1) != 0 )
                      goto LABEL_228;
                  }
                  else if ( v93 == 17 )
                  {
                    v94 = (int)v91[3].Next;
                    if ( (v94 & 0x10) != 0 )
                      goto LABEL_147;
                    if ( (v94 & 2) != 0 )
                      goto LABEL_228;
                  }
                  v160[0] = *(_QWORD *)(a1 + 40);
                  v160[1] = *(_QWORD *)&v91->Size;
                  v160[2] = Alignment->stDataLength;
                  v160[3] = *(_QWORD *)Alignment->MdlChain->Process;
                  v161 = *(_DWORD *)(v92 + 16);
                  v163 = (int)v148;
                  v162 = 0;
                  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 8LL))(v160) != 0xFFFF )
                  {
LABEL_228:
                    v111 = 3;
                    v113 = -1073741761;
                    goto LABEL_232;
                  }
LABEL_222:
                  v65 = a1;
LABEL_147:
                  v84 = v149;
                  v89 = NetBuffer;
                  goto LABEL_148;
                }
                v65 = a1;
                if ( *(_WORD *)(a1 + 24) == 23 )
                  goto LABEL_228;
LABEL_148:
                v95 = v89->CurrentMdlOffset + 8;
                if ( v95 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(NetBuffer, 8u, 0, 0LL);
                  v84 = v149;
                  v65 = a1;
                }
                else
                {
                  v96 = NetBuffer;
                  NetBuffer->DataOffset += 8;
                  v96->DataLength -= 8;
                  v96->CurrentMdlOffset = v95;
                }
                *(_DWORD *)&Alignment->ChecksumBias += 8;
                Alignment->NdisReserved[1] = v84;
LABEL_151:
                v148 = (SLIST_HEADER *)v84;
                if ( !v84 )
                  goto LABEL_245;
                if ( v67 != *((_WORD *)&v84->Link.HeaderX64 + 1) || v83 != Alignment->MdlChain )
                  goto LABEL_116;
                ++v64;
                *(_DWORD *)(Alignment->Link.Region + 140) = -1073741249;
                v97 = *(_DWORD *)&Alignment->ChecksumBias - 8;
                v140 = *(_WORD *)(v65 + 24);
                LODWORD(v146) = v97;
                if ( (dword_1C01E9F14 & 0x20000) != 0 )
                {
                  memset(v171, 0, sizeof(v171));
                  memset(v170, 0, sizeof(v170));
                  Process = Alignment->MdlChain->Process;
                  v116 = *((_DWORD *)Process + 2);
                  v117 = *(_QWORD *)Process;
                  if ( v140 == 23 )
                    v118 = 23;
                  else
                    v118 = v140;
                  INETADDR_SETSOCKADDR(v118, (unsigned int)v171, v117, v116, v66);
                  if ( v140 == 23 )
                    v119 = 23;
                  else
                    v119 = v140;
                  INETADDR_SETSOCKADDR(
                    v119,
                    (unsigned int)v170,
                    Alignment->stDataLength,
                    *((_DWORD *)&Alignment->NetBufferHeader.Link + 5),
                    v67);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                  {
                    v120 = SOCKADDR_SIZE(v140);
                    McTemplateK0qqqbqbqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v120,
                      v121,
                      17,
                      v121,
                      v120,
                      (__int64)v171,
                      v120,
                      (__int64)v170,
                      4,
                      1);
                  }
                  v65 = a1;
                  v97 = (int)v146;
                }
                if ( v140 == 2 )
                {
                  WfpInTransportShimV4Discard(
                    (__int64)Alignment->MdlChain,
                    (unsigned int *)Alignment->stDataLength,
                    0x11u,
                    v66,
                    v67,
                    *(_BYTE *)(&Alignment->NetBufferHeader.Link + 1) & 1,
                    v97,
                    8u,
                    (__int64)Alignment->NdisPoolHandle,
                    (int)Alignment->NdisReserved[0],
                    (__int64)Alignment->CurrentMdl,
                    4);
LABEL_157:
                  v65 = a1;
                  goto LABEL_158;
                }
                if ( v140 == 23 )
                {
                  WfpInTransportShimV6Discard(
                    (__int64)Alignment->MdlChain,
                    Alignment->stDataLength,
                    0x11u,
                    v66,
                    v67,
                    *(_BYTE *)(&Alignment->NetBufferHeader.Link + 1) & 1,
                    v97,
                    8,
                    (__int64)Alignment->NdisPoolHandle,
                    (int)Alignment->NdisReserved[0],
                    (__int64)Alignment->CurrentMdl,
                    4);
                  goto LABEL_157;
                }
LABEL_158:
                Alignment = (PNET_BUFFER)Alignment->Link.Alignment;
                if ( !Alignment )
                  goto LABEL_116;
                AlignOffset = 0;
              }
            }
            if ( Src )
            {
              memmove(PoolWithTag, Src, 8LL * v40);
              if ( !v141 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            v47 = a1;
            v141 = 0;
            Src = PoolWithTag;
          }
          else
          {
            PoolWithTag = Src;
          }
          if ( (*(_BYTE *)v43 & 3) == 1 )
          {
            v49 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v39 + 128);
            if ( !v49 || (v50 = v47, LOBYTE(v47) = 1, v49(*v43 & 0xFFFFFFFFFFFFFFFCuLL, v47, v50, v19, a2)) )
            {
              v51 = v40++;
              *((_QWORD *)PoolWithTag + v51) = *v43;
            }
          }
          v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( j = *v43; *v43; j = *v43 )
          {
            v62 = (unsigned __int8)j;
            if ( (j & 3) != 0 )
            {
              v63 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v39 + 112);
              if ( !v63 )
              {
                v151 = 0;
LABEL_202:
                v47 = a1;
                goto LABEL_69;
              }
              LOBYTE(v62) = j & 3;
              if ( v63(j & 0xFFFFFFFFFFFFFFFCuLL, v62, &v151) != -1 )
              {
                if ( !v151 )
                  goto LABEL_202;
                v47 = a1;
                if ( !a1 || v151 == *(_WORD *)(a1 + 24) )
                  goto LABEL_69;
              }
            }
            v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          v38 = 1;
        }
      }
LABEL_77:
      v53 = v142;
      goto LABEL_78;
    }
    if ( v21 == 1 )
    {
      v22 = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      v22 = InetGetCompartmentUnderLock(v20, v21, 0LL);
      RtlReleaseScalableReadLock((__int64)v20, v155, v145);
    }
    v23 = __ROR2__(WORD1(v147), 8);
    v24 = **(_QWORD ***)(v22 + 32);
    v25 = (unsigned __int8)v23;
    v26 = (struct _NET_BUFFER *)v24[((unsigned __int64)v23 >> 8) + 29];
    v149 = v26;
    _InterlockedIncrement((volatile signed __int32 *)&v26->NetBufferHeader.Link.HeaderX64 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v26->NetBufferHeader.Link.HeaderX64 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)&v26->NetBufferHeader.Link.HeaderX64 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *((_WORD *)&v26->NetBufferHeader.Link + 8) )
    {
      v28 = v26->stDataLength + 24 * v25;
      if ( !*(_QWORD *)(v28 + 8)
        || (*(_DWORD *)v28 & 8) == 0
        || !*(_QWORD *)(v28 + 16)
        || (v123 = LookupEndpointFromPerProcEndpointTable(v28, i, v19), (v29 = v123) == 0)
        || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v24, v123, i, v19, 1) )
      {
        v29 = *(_QWORD *)(v28 + 8);
        if ( v29 )
        {
          while ( 1 )
          {
            v30 = v29 & 3;
            if ( (v29 & 3) != 0 )
            {
              v31 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v24[14];
              if ( v31 )
              {
                v32 = v31(v29 & 0xFFFFFFFFFFFFFFFCuLL, v30, &v152);
                if ( v32 == -1 || v152 && v152 != *(_WORD *)(i + 24) || v32 && v32 != *(_QWORD *)(v19 + 16) )
                  goto LABEL_167;
              }
              else
              {
                v152 = 0;
              }
              if ( v30 == 1 )
              {
                v33 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v24[17];
                if ( !v33 || v33(v29 & 0xFFFFFFFFFFFFFFFCuLL, 1LL, 0LL) )
                {
                  v34 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v24[16];
                  if ( !v34 || (LOBYTE(v27) = 1, v34(v29 & 0xFFFFFFFFFFFFFFFCuLL, v27, i, v19, 0LL)) )
                  {
LABEL_41:
                    v26 = v149;
                    break;
                  }
                }
              }
            }
LABEL_167:
            v29 = *(_QWORD *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v29 )
              goto LABEL_41;
          }
        }
      }
    }
    else
    {
      v29 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&v26->NetBufferHeader.Link.HeaderX64 + 2);
    v35 = v29 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v35 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35 - 104));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v35 - 112)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 - 104));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v35 - 112), &v167);
        _InterlockedIncrement((volatile signed __int32 *)(v35 - 104));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v167);
      }
      if ( (*(_DWORD *)(v35 - 92) & 8) != 0 )
      {
        UdpDeliverDatagrams(i, v35 - 112, a2, &v147, &NetBuffer, &v148);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 - 104));
        UdpDiscardDatagrams(i, a2, (unsigned int)&v147, (unsigned int)&NetBuffer, (__int64)&v148);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 - 96), 0xFFFFFFFF) == 1 )
      {
        v100 = (_QWORD *)(v35 + 48);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v100);
        }
        else
        {
          *v100 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v35 + 48);
        }
      }
      goto LABEL_48;
    }
    v71 = *(struct _MDL **)(a2 + 32);
    v72 = 1;
    v73 = *(_QWORD *)(a2 + 8);
    v74 = v147;
    v75 = WORD1(v147);
    v146 = v71;
    *(_DWORD *)(v73 + 140) = -1073741249;
    v76 = *(_WORD *)(i + 24);
    v77 = *(_DWORD *)(a2 + 48) - 8;
    v139 = 1;
    if ( (dword_1C01E9F14 & 0x20000) != 0 )
    {
      memset(v173, 0, sizeof(v173));
      memset(v172, 0, sizeof(v172));
      v124 = *(__int64 **)(*(_QWORD *)(a2 + 32) + 16LL);
      v125 = *((_DWORD *)v124 + 2);
      v126 = *v124;
      if ( v76 == 23 )
        v127 = 23;
      else
        v127 = v76;
      INETADDR_SETSOCKADDR(v127, (unsigned int)v173, v126, v125, v75);
      if ( v76 == 23 )
        v128 = 23;
      else
        v128 = v76;
      INETADDR_SETSOCKADDR(v128, (unsigned int)v172, *(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 20), v74);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v129 = SOCKADDR_SIZE(v76);
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v129,
          v130,
          17,
          v76,
          v129,
          (__int64)v173,
          v129,
          (__int64)v172,
          4,
          1);
      }
      v71 = v146;
      v72 = 1;
    }
    if ( v76 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
        0x11u,
        v75,
        v74,
        *(_BYTE *)(a2 + 16) & 1,
        v77,
        8u,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
LABEL_127:
      v71 = v146;
      v72 = 1;
      goto LABEL_128;
    }
    if ( v76 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        0x11u,
        v75,
        v74,
        *(_BYTE *)(a2 + 16) & 1,
        v77,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
      goto LABEL_127;
    }
LABEL_128:
    Alignment = *(PNET_BUFFER *)a2;
    if ( !*(_QWORD *)a2 )
      goto LABEL_133;
    while ( 1 )
    {
      v78 = (SLIST_HEADER *)Alignment->NdisReserved[1];
      v79 = -1073741811;
      v80 = 2;
      if ( v78 )
      {
        i = a1;
        goto LABEL_131;
      }
      v131 = Alignment->CurrentMdl;
      if ( (v131[2].ByteOffset & 0x80000000) != 0 )
        break;
      v132 = (const IN6_ADDR *)Alignment->stDataLength;
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v132) )
          goto LABEL_273;
      }
      else if ( *(_DWORD *)v132->u.Byte )
      {
        goto LABEL_273;
      }
      if ( LODWORD(Alignment->MdlChain->MappedSystemVa) != 4 )
      {
        v80 = 0;
LABEL_282:
        v137 = v80;
        i = a1;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, (__int64)Alignment, 0, v137);
        *(_DWORD *)(Alignment->Link.Region + 140) = v79;
        v74 = v147;
        v75 = WORD1(v147);
        v136 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(v136 + *(_QWORD *)(a1 + 128) + 12);
        v78 = 0LL;
        goto LABEL_283;
      }
LABEL_273:
      v133 = *(struct _NET_BUFFER **)&v131->Size;
      v149 = v133;
      if ( v133->DataLength < 8 )
        goto LABEL_282;
      v78 = (SLIST_HEADER *)NdisGetDataBuffer(v133, 8u, &Alignment->ProtocolReserved[1], 1u, 0);
      v134 = (unsigned __int16)__ROR2__(*((_WORD *)&v78->HeaderX64 + 2), 8);
      if ( v134 < 8 )
        goto LABEL_282;
      v135 = v149;
      if ( v134 > v149->DataLength )
        goto LABEL_282;
      i = a1;
      if ( *((_WORD *)&v78->HeaderX64 + 3) )
      {
        if ( (unsigned int)InetChecksumDatagramAf(a1, Alignment) != 0xFFFF )
        {
LABEL_286:
          v80 = 3;
          v79 = -1073741761;
          goto LABEL_282;
        }
        v135 = v149;
      }
      else if ( *(_WORD *)(a1 + 24) == 23 )
      {
        goto LABEL_286;
      }
      NetioAdvanceNetBuffer(v135, 8u);
      *(_DWORD *)&Alignment->ChecksumBias += 8;
      Alignment->NdisReserved[1] = v78;
LABEL_283:
      v71 = v146;
      v72 = v139;
LABEL_131:
      v148 = v78;
      if ( !v78 )
        goto LABEL_291;
      if ( v75 != *((_WORD *)&v78->HeaderX64 + 1) )
        goto LABEL_133;
      if ( v71 != Alignment->MdlChain )
        goto LABEL_133;
      v139 = v72 + 1;
      *(_DWORD *)(Alignment->Link.Region + 140) = -1073741249;
      InetInspectReceiveDiscard(*(unsigned __int16 *)(i + 24), 17, v74, v75, (__int64)Alignment, 8, 4);
      Alignment = (PNET_BUFFER)Alignment->Link.Alignment;
      if ( !Alignment )
        goto LABEL_133;
      v72 = v139;
      v71 = v146;
    }
    i = a1;
    v148 = 0LL;
LABEL_291:
    for ( Alignment = (PNET_BUFFER)Alignment->Link.Alignment; Alignment; Alignment = (PNET_BUFFER)Alignment->Link.Alignment )
    {
      v148 = (SLIST_HEADER *)UdpBeginDelivery(i, Alignment);
      if ( v148 )
        break;
    }
LABEL_133:
    v81 = *(_QWORD *)(i + 128);
    v82 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    NetBuffer = Alignment;
    *(_DWORD *)(v82 + v81 + 8) += v139;
LABEL_49:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          v60 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v60->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v60, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v60->DataOffset -= 8;
            v60->DataLength += 8;
            v60->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( (PNET_BUFFER)a2 != Alignment );
    }
    a2 = (__int64)Alignment;
    if ( v148 )
      break;
LABEL_53:
    if ( !Alignment )
      goto LABEL_54;
  }
  if ( Alignment )
  {
    v147 = v148->Alignment;
    goto LABEL_53;
  }
LABEL_54:
  if ( !v141 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
