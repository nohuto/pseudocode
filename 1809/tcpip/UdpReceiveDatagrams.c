/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0003260
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0003240 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     WfpInTransportShimV6Discard @ 0x1C0002C7C (WfpInTransportShimV6Discard.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00047E0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     WfpInTransportShimV4Discard @ 0x1C00060EC (WfpInTransportShimV4Discard.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpDiscardDatagrams @ 0x1C00CFB60 (UdpDiscardDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 *     InetChecksumDatagramAf @ 0x1C0149428 (InetChecksumDatagramAf.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01BC6D0 (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 *v4; // rdi
  int v5; // r15d
  int v6; // esi
  __int64 v7; // rbx
  _WORD *v8; // rax
  bool v9; // zf
  __int64 v10; // rcx
  struct _NET_BUFFER *v11; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v13; // r14d
  unsigned int v14; // ecx
  _QWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // r15
  PKSPIN_LOCK v24; // rbx
  unsigned int v25; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned int v27; // esi
  __int64 v28; // r14
  unsigned __int64 v29; // rbx
  __int64 v30; // rdi
  __int64 *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 (__fastcall *v34)(unsigned __int64, __int64, __int16 *, char *); // rax
  unsigned int v35; // ecx
  void *PoolWithTag; // rdi
  unsigned __int8 (__fastcall *v37)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v38; // rcx
  __int64 i; // rcx
  __int64 (__fastcall *v40)(unsigned __int64, __int64, __int16 *, _BYTE *); // rax
  unsigned __int8 v41; // cl
  unsigned int v42; // r14d
  int v43; // edx
  int v44; // r15d
  unsigned __int16 v45; // bx
  unsigned __int16 v46; // di
  unsigned int v47; // esi
  unsigned __int16 v48; // r14
  __int64 *v49; // rcx
  int v50; // r9d
  __int64 v51; // r8
  int v52; // ecx
  int v53; // ecx
  UCHAR v54; // al
  int v55; // r8d
  __int64 j; // rdi
  __int64 *v57; // r14
  int v58; // r12d
  int v59; // r15d
  __int64 v60; // rsi
  const IN6_ADDR *v61; // rcx
  struct _NET_BUFFER *v62; // rsi
  unsigned int v63; // eax
  unsigned int v64; // ecx
  __int64 v65; // rcx
  __int16 v66; // r15
  unsigned __int16 v67; // si
  unsigned int v68; // r14d
  __int64 *v69; // rcx
  int v70; // r9d
  __int64 v71; // r8
  int v72; // ecx
  _QWORD *v73; // rax
  _DWORD *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // ecx
  UCHAR v81; // al
  int v82; // r8d
  __int64 v83; // rcx
  unsigned int v84; // esi
  _QWORD *v85; // rdi
  unsigned __int64 v86; // rbx
  _QWORD *v87; // rdx
  __int64 v88; // rdi
  __int64 v89; // r14
  unsigned __int64 v90; // rbx
  __int64 v91; // rdi
  __int64 k; // rbx
  __int64 v93; // rsi
  unsigned int LockArray_high; // r15d
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  unsigned __int64 v98; // rbx
  int v99; // r15d
  unsigned __int16 v100; // bx
  unsigned __int16 v101; // di
  unsigned int v102; // esi
  unsigned __int16 v103; // r14
  __int64 *v104; // rcx
  int v105; // r9d
  __int64 v106; // r8
  int v107; // ecx
  int v108; // ecx
  UCHAR v109; // al
  int v110; // r8d
  __int64 *v111; // rsi
  int v112; // r12d
  int v113; // r15d
  __int64 v114; // r14
  const IN6_ADDR *v115; // rcx
  struct _NET_BUFFER *v116; // r14
  __int64 *v117; // rax
  unsigned int v118; // r8d
  __int64 v119; // rcx
  unsigned __int16 v120; // cx
  __int64 v121; // rax
  __int64 v122; // rcx
  unsigned __int64 v123; // rbx
  _QWORD *v124; // rdx
  struct _NET_BUFFER *v125; // rcx
  unsigned int CurrentMdlOffset; // eax
  char v127; // [rsp+69h] [rbp-9Fh]
  int v128; // [rsp+6Ch] [rbp-9Ch]
  int v129; // [rsp+6Ch] [rbp-9Ch]
  __int64 v130; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v131; // [rsp+78h] [rbp-90h]
  char v132; // [rsp+79h] [rbp-8Fh] BYREF
  _BYTE v133[2]; // [rsp+7Ah] [rbp-8Eh] BYREF
  unsigned int v134; // [rsp+7Ch] [rbp-8Ch]
  __int64 v135; // [rsp+80h] [rbp-88h]
  __int64 *v136; // [rsp+88h] [rbp-80h] BYREF
  __int64 v137; // [rsp+90h] [rbp-78h]
  __int16 v138[2]; // [rsp+98h] [rbp-70h] BYREF
  __int16 v139; // [rsp+9Ch] [rbp-6Ch] BYREF
  void *Src; // [rsp+A0h] [rbp-68h]
  __int64 v141; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v142; // [rsp+B0h] [rbp-58h]
  unsigned int v143; // [rsp+B4h] [rbp-54h]
  __int64 v144; // [rsp+B8h] [rbp-50h]
  _QWORD v145[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v146; // [rsp+E0h] [rbp-28h]
  int v147; // [rsp+E4h] [rbp-24h]
  unsigned int v148; // [rsp+E8h] [rbp-20h]
  _QWORD v149[4]; // [rsp+F0h] [rbp-18h] BYREF
  int v150; // [rsp+110h] [rbp+8h]
  int v151; // [rsp+114h] [rbp+Ch]
  int v152; // [rsp+118h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+138h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v156; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v157[128]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v158[128]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v159[128]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v160[128]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v161[128]; // [rsp+388h] [rbp+280h] BYREF
  _BYTE v162[128]; // [rsp+408h] [rbp+300h] BYREF
  char v163; // [rsp+488h] [rbp+380h] BYREF

  Src = &v163;
  v2 = a2;
  v137 = a2;
  v134 = 5;
  v127 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(v2 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(v2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_18;
    v8 = *(_WORD **)(v2 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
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
      v6 = 0;
LABEL_17:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v2, 0, v6);
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = v5;
      v10 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v10 + *(_QWORD *)(a1 + 128) + 12);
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
      v15 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(v2 + 8));
      if ( !v15 || v15 == MmBadPointer || (v16 = (_DWORD *)v15[3]) == 0LL || (*v16 & 0x100000) == 0 )
      {
        v17 = *(_QWORD *)(a1 + 32);
        v18 = *(_QWORD *)(v2 + 8);
        v19 = *(_DWORD *)(v17 + 16);
        if ( v19 == 6 )
        {
          v20 = *(_DWORD *)(v18 + 144);
          if ( (v20 & 8) == 0 )
          {
            if ( (v20 & 1) != 0 )
            {
              v6 = 3;
              v5 = -1073741761;
              goto LABEL_17;
            }
            goto LABEL_38;
          }
        }
        else
        {
          if ( v19 != 17 )
            goto LABEL_38;
          v21 = *(_DWORD *)(v18 + 144);
          if ( (v21 & 0x10) == 0 )
          {
            if ( (v21 & 2) != 0 )
              goto LABEL_39;
LABEL_38:
            v145[0] = *(_QWORD *)(a1 + 40);
            v145[1] = *(_QWORD *)(v18 + 8);
            v145[2] = *(_QWORD *)(v2 + 24);
            v145[3] = **(_QWORD **)(*(_QWORD *)(v2 + 32) + 16LL);
            v146 = *(_DWORD *)(v17 + 16);
            v22 = *(_QWORD *)(a1 + 48);
            v148 = v13;
            v147 = 0;
            if ( (*(unsigned int (__fastcall **)(_QWORD *))(v22 + 8))(v145) != 0xFFFF )
            {
LABEL_39:
              v6 = 3;
              v5 = -1073741761;
              goto LABEL_17;
            }
          }
        }
      }
    }
    else if ( *(_WORD *)(a1 + 24) == 23 )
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
    v137 = v2;
    if ( !v2 )
      return;
  }
  v130 = *v4;
  do
  {
    v23 = *(_QWORD *)(v2 + 32);
    v24 = UdpCompartmentSet;
    v136 = 0LL;
    v135 = v23;
    v25 = ***(_DWORD ***)(v23 + 8);
    if ( (unsigned int)(*(_DWORD *)(v23 + 24) - 1) > 1 )
    {
      if ( v25 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v24, v25, 0LL);
        RtlReleaseScalableReadLock(v24, v142, v131);
      }
      v27 = 0;
      v28 = **(_QWORD **)(CompartmentUnderLock + 32);
      v29 = (unsigned __int16)__ROR2__(WORD1(v130), 8);
      v30 = *(_QWORD *)(v28 + 8 * (v29 >> 8) + 224);
      v135 = v30;
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( *(_WORD *)(v30 + 16) )
      {
        v31 = (__int64 *)(*(_QWORD *)(v30 + 24) + 8 * (3LL * (unsigned __int8)v29 + 1));
        v32 = *v31;
        if ( *v31 )
        {
          while ( 1 )
          {
            v33 = (unsigned __int8)v32;
            if ( (v32 & 3) != 0 )
            {
              v34 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *, char *))(v28 + 112);
              if ( !v34 )
              {
                v138[0] = 0;
                v132 = 0;
                break;
              }
              LOBYTE(v33) = v32 & 3;
              if ( v34(v32 & 0xFFFFFFFFFFFFFFFCuLL, v33, v138, &v132) != -1
                && (!v138[0] || !a1 || v138[0] == *(_WORD *)(a1 + 24)) )
              {
                break;
              }
            }
            v31 = (__int64 *)(*v31 & 0xFFFFFFFFFFFFFFFCuLL);
            v32 = *v31;
            if ( !*v31 )
              goto LABEL_81;
          }
LABEL_60:
          if ( v27 < v134 )
          {
            PoolWithTag = Src;
          }
          else
          {
            v35 = 10 * v134 + 1;
            v134 = v35;
            if ( v35 <= v27 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v35, 0x43456E49u)) == 0LL )
            {
              v30 = v135;
              v41 = 0;
              v134 = v27;
              goto LABEL_82;
            }
            if ( Src )
            {
              memmove(PoolWithTag, Src, 8LL * v27);
              if ( !v127 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            v127 = 0;
            Src = PoolWithTag;
          }
          if ( (*(_BYTE *)v31 & 3) == 1 )
          {
            v37 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v28 + 128);
            if ( !v37 || (LOBYTE(v33) = 1, v37(*v31 & 0xFFFFFFFFFFFFFFFCuLL, v33, a1, v23, v2)) )
            {
              v38 = v27++;
              *((_QWORD *)PoolWithTag + v38) = *v31;
            }
          }
          v31 = (__int64 *)(*v31 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( i = *v31; *v31; i = *v31 )
          {
            v33 = (unsigned __int8)i;
            if ( (i & 3) != 0 )
            {
              v40 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *, _BYTE *))(v28 + 112);
              if ( !v40 )
              {
                v139 = 0;
                v133[0] = 0;
                goto LABEL_60;
              }
              LOBYTE(v33) = i & 3;
              if ( v40(i & 0xFFFFFFFFFFFFFFFCuLL, v33, &v139, v133) != -1
                && (!v139 || !a1 || v139 == *(_WORD *)(a1 + 24)) )
              {
                goto LABEL_60;
              }
            }
            v31 = (__int64 *)(*v31 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          v30 = v135;
        }
      }
LABEL_81:
      v41 = 1;
LABEL_82:
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
      v42 = v134;
      if ( v27 < v134 )
        *((_QWORD *)Src + v27) = 0LL;
      v43 = 0;
      if ( v27 )
        v43 = v41;
      LODWORD(v135) = v43;
      if ( (_BYTE)v43 )
      {
        j = 0LL;
        goto LABEL_161;
      }
      v44 = 1;
      v45 = v130;
      v144 = *(_QWORD *)(v2 + 32);
      v128 = 1;
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
      v46 = *(_WORD *)(a1 + 24);
      v47 = *(_DWORD *)(v2 + 48) - 8;
      if ( (byte_1C0206F36 & 2) != 0 )
      {
        memset(v158, 0, sizeof(v158));
        memset(v157, 0, sizeof(v157));
        v48 = WORD1(v130);
        v49 = *(__int64 **)(*(_QWORD *)(v2 + 32) + 16LL);
        v50 = *((_DWORD *)v49 + 2);
        v51 = *v49;
        if ( v46 == 23 )
          v52 = 23;
        else
          v52 = v46;
        INETADDR_SETSOCKADDR(v52, (unsigned int)v158, v51, v50, SWORD1(v130));
        if ( v46 == 23 )
          v53 = 23;
        else
          v53 = v46;
        INETADDR_SETSOCKADDR(v53, (unsigned int)v157, *(_QWORD *)(v2 + 24), *(_DWORD *)(v2 + 20), v45);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
        {
          v54 = SOCKADDR_SIZE(v46);
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v54,
            v55,
            17,
            v46,
            v54,
            (__int64)v158,
            v54,
            (__int64)v157,
            4,
            1);
        }
      }
      else
      {
        v48 = WORD1(v130);
      }
      if ( v46 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(v2 + 32),
          *(_QWORD *)(v2 + 24),
          17,
          v48,
          v45,
          *(_BYTE *)(v2 + 16) & 1,
          v47,
          8,
          *(_QWORD *)(v2 + 56),
          *(_DWORD *)(v2 + 64),
          *(_QWORD *)(v2 + 8),
          4);
      }
      else if ( v46 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(v2 + 32),
          *(_QWORD *)(v2 + 24),
          0x11u,
          v48,
          v45,
          *(_BYTE *)(v2 + 16) & 1,
          v47,
          8u,
          *(int ***)(v2 + 56),
          *(_DWORD *)(v2 + 64),
          *(_QWORD *)(v2 + 8),
          4);
      }
      j = *(_QWORD *)v2;
      if ( !*(_QWORD *)v2 )
        goto LABEL_159;
      while ( 1 )
      {
        v57 = *(__int64 **)(j + 72);
        v58 = -1073741811;
        v59 = 2;
        if ( v57 )
          goto LABEL_121;
        v60 = *(_QWORD *)(j + 8);
        if ( *(int *)(v60 + 140) < 0 )
        {
          v136 = 0LL;
LABEL_155:
          for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
          {
            v136 = (__int64 *)UdpBeginDelivery(a1, j);
            if ( v136 )
              break;
          }
LABEL_158:
          v2 = v137;
          v44 = v128;
LABEL_159:
          LOBYTE(v43) = v135;
          v42 = v134;
          v83 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_DWORD *)(v83 + *(_QWORD *)(a1 + 128) + 8) += v44;
LABEL_161:
          v141 = j;
          v84 = 0;
          if ( v42 )
          {
            v85 = Src;
            do
            {
              if ( (*v85 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
                break;
              v86 = (*v85 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
              if ( (_BYTE)v43 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v86 + 8));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v86) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v86 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v86, &v154);
                  _InterlockedIncrement((volatile signed __int32 *)(v86 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
                }
                if ( (*(_DWORD *)(v86 + 20) & 8) != 0 )
                  UdpDeliverDatagrams(a1, v86, v2, &v130, &v141, &v136);
                else
                  _InterlockedDecrement((volatile signed __int32 *)(v86 + 8));
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 16), 0xFFFFFFFF) == 1 )
              {
                v87 = (_QWORD *)(v86 + 184);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v87);
                }
                else
                {
                  *v87 = 0LL;
                  UdpCleanupEndpointWorkQueueRoutine(v86 + 184);
                }
              }
              LOBYTE(v43) = v135;
              ++v84;
              ++v85;
            }
            while ( v84 < v42 );
            goto LABEL_248;
          }
          goto LABEL_249;
        }
        v61 = *(const IN6_ADDR **)(j + 24);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( !IN6_IS_ADDR_UNSPECIFIED(v61) )
            goto LABEL_109;
        }
        else if ( *(_DWORD *)v61->u.Byte )
        {
          goto LABEL_109;
        }
        if ( *(_DWORD *)(*(_QWORD *)(j + 32) + 24LL) != 4 )
        {
          v59 = 0;
LABEL_120:
          InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, j, 0, v59);
          v57 = 0LL;
          *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v58;
          v45 = v130;
          v65 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(v65 + *(_QWORD *)(a1 + 128) + 12);
          goto LABEL_121;
        }
LABEL_109:
        v62 = *(struct _NET_BUFFER **)(v60 + 8);
        if ( v62->DataLength < 8 )
          goto LABEL_120;
        v57 = (__int64 *)NdisGetDataBuffer(v62, 8u, (PVOID)(j + 88), 1u, 0);
        v63 = (unsigned __int16)__ROR2__(*((_WORD *)v57 + 2), 8);
        LODWORD(v136) = v63;
        if ( v63 < 8 || v63 > v62->DataLength )
          goto LABEL_120;
        if ( *((_WORD *)v57 + 3) )
        {
          v73 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(j + 8));
          if ( !v73 || v73 == MmBadPointer || (v74 = (_DWORD *)v73[3]) == 0LL || (*v74 & 0x100000) == 0 )
          {
            v75 = *(_QWORD *)(a1 + 32);
            v76 = *(_QWORD *)(j + 8);
            v77 = *(_DWORD *)(v75 + 16);
            if ( v77 == 6 )
            {
              v78 = *(_DWORD *)(v76 + 144);
              if ( (v78 & 8) != 0 )
                goto LABEL_114;
              if ( (v78 & 1) != 0 )
              {
                v59 = 3;
                v58 = -1073741761;
                goto LABEL_120;
              }
            }
            else if ( v77 == 17 )
            {
              v79 = *(_DWORD *)(v76 + 144);
              if ( (v79 & 0x10) != 0 )
                goto LABEL_114;
              if ( (v79 & 2) != 0 )
                goto LABEL_139;
            }
            v149[0] = *(_QWORD *)(a1 + 40);
            v149[1] = *(_QWORD *)(v76 + 8);
            v149[2] = *(_QWORD *)(j + 24);
            v149[3] = **(_QWORD **)(*(_QWORD *)(j + 32) + 16LL);
            v150 = *(_DWORD *)(v75 + 16);
            v152 = (int)v136;
            v151 = 0;
            if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 8LL))(v149) != 0xFFFF )
            {
LABEL_139:
              v59 = 3;
              v58 = -1073741761;
              goto LABEL_120;
            }
          }
        }
        else if ( *(_WORD *)(a1 + 24) == 23 )
        {
          goto LABEL_139;
        }
LABEL_114:
        v64 = v62->CurrentMdlOffset + 8;
        if ( v64 >= *(_DWORD *)(v62->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v62, 8u, 0, 0LL);
        }
        else
        {
          v62->DataOffset += 8;
          v62->DataLength -= 8;
          v62->CurrentMdlOffset = v64;
        }
        *(_DWORD *)(j + 48) += 8;
        *(_QWORD *)(j + 72) = v57;
LABEL_121:
        v136 = v57;
        if ( !v57 )
          goto LABEL_155;
        v66 = WORD1(v130);
        if ( WORD1(v130) == *((_WORD *)v57 + 1) && v144 == *(_QWORD *)(j + 32) )
        {
          ++v128;
          *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = -1073741249;
          v67 = *(_WORD *)(a1 + 24);
          v68 = *(_DWORD *)(j + 48) - 8;
          if ( (byte_1C0206F36 & 2) != 0 )
          {
            memset(v160, 0, sizeof(v160));
            memset(v159, 0, sizeof(v159));
            v69 = *(__int64 **)(*(_QWORD *)(j + 32) + 16LL);
            v70 = *((_DWORD *)v69 + 2);
            v71 = *v69;
            v72 = v67 == 23 ? 23 : v67;
            INETADDR_SETSOCKADDR(v72, (unsigned int)v160, v71, v70, v45);
            v80 = v67 == 23 ? 23 : v67;
            INETADDR_SETSOCKADDR(v80, (unsigned int)v159, *(_QWORD *)(j + 24), *(_DWORD *)(j + 20), v66);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
            {
              v81 = SOCKADDR_SIZE(v67);
              McTemplateK0qqqbr2qbr4qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v81,
                v82,
                17,
                v67,
                v81,
                (__int64)v160,
                v81,
                (__int64)v159,
                4,
                1);
            }
          }
          if ( v67 == 2 )
          {
            WfpInTransportShimV4Discard(
              *(_QWORD *)(j + 32),
              *(_QWORD *)(j + 24),
              17,
              v45,
              v66,
              *(_BYTE *)(j + 16) & 1,
              v68,
              8,
              *(_QWORD *)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          else if ( v67 == 23 )
          {
            WfpInTransportShimV6Discard(
              *(_QWORD *)(j + 32),
              *(_QWORD *)(j + 24),
              0x11u,
              v45,
              v66,
              *(_BYTE *)(j + 16) & 1,
              v68,
              8u,
              *(int ***)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          j = *(_QWORD *)j;
          if ( j )
            continue;
        }
        goto LABEL_158;
      }
    }
    if ( v25 == 1 )
    {
      v88 = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      v88 = InetGetCompartmentUnderLock(v24, v25, 0LL);
      RtlReleaseScalableReadLock(v24, v143, v133[1]);
    }
    v89 = **(_QWORD **)(v88 + 32);
    v90 = (unsigned __int16)__ROR2__(WORD1(v130), 8);
    v91 = *(_QWORD *)(v89 + 8 * (v90 >> 8) + 224);
    _InterlockedIncrement((volatile signed __int32 *)(v91 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v91) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v91 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v91, &v155);
      _InterlockedIncrement((volatile signed __int32 *)(v91 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
    }
    if ( *(_WORD *)(v91 + 16) )
    {
      v93 = *(_QWORD *)(v91 + 24) + 24LL * (unsigned __int8)v90;
      if ( !*(_QWORD *)(v93 + 8) || (*(_DWORD *)v93 & 8) == 0 || !*(_QWORD *)(v93 + 16) )
        goto LABEL_264;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v95 = LookupEndpointFromPerProcEndpointTable(
              v93,
              *(unsigned __int16 *)(a1 + 24),
              *(_QWORD *)(v135 + 16),
              LockArray_high);
      k = v95;
      if ( !v95 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v89, v95, a1, v135, 1) )
      {
        v96 = LookupEndpointFromPerProcEndpointTable(v93, *(unsigned __int16 *)(a1 + 24), 0LL, LockArray_high);
        k = v96;
        if ( !v96 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v89, v96, a1, v135, 1) )
        {
          v97 = LookupEndpointFromPerProcEndpointTable(v93, 0LL, 0LL, LockArray_high);
          LODWORD(v23) = v135;
          k = v97;
          if ( !v97 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v89, v97, a1, v135, 1) )
          {
LABEL_264:
            for ( k = *(_QWORD *)(v93 + 8); k; k = *(_QWORD *)(k & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v89, k, a1, v23, 1) )
                break;
            }
          }
        }
      }
    }
    else
    {
      k = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v91 + 8));
    v98 = k & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v98 )
    {
      v99 = 1;
      v100 = v130;
      v144 = *(_QWORD *)(v2 + 32);
      v129 = 1;
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
      v101 = *(_WORD *)(a1 + 24);
      v102 = *(_DWORD *)(v2 + 48) - 8;
      if ( (byte_1C0206F36 & 2) != 0 )
      {
        memset(v162, 0, sizeof(v162));
        memset(v161, 0, sizeof(v161));
        v103 = WORD1(v130);
        v104 = *(__int64 **)(*(_QWORD *)(v2 + 32) + 16LL);
        v105 = *((_DWORD *)v104 + 2);
        v106 = *v104;
        if ( v101 == 23 )
          v107 = 23;
        else
          v107 = v101;
        INETADDR_SETSOCKADDR(v107, (unsigned int)v162, v106, v105, SWORD1(v130));
        if ( v101 == 23 )
          v108 = 23;
        else
          v108 = v101;
        INETADDR_SETSOCKADDR(v108, (unsigned int)v161, *(_QWORD *)(v2 + 24), *(_DWORD *)(v2 + 20), v100);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
        {
          v109 = SOCKADDR_SIZE(v101);
          McTemplateK0qqqbr2qbr4qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v109,
            v110,
            17,
            v101,
            v109,
            (__int64)v162,
            v109,
            (__int64)v161,
            4,
            1);
        }
      }
      else
      {
        v103 = WORD1(v130);
      }
      if ( v101 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(v2 + 32),
          *(_QWORD *)(v2 + 24),
          17,
          v103,
          v100,
          *(_BYTE *)(v2 + 16) & 1,
          v102,
          8,
          *(_QWORD *)(v2 + 56),
          *(_DWORD *)(v2 + 64),
          *(_QWORD *)(v2 + 8),
          4);
      }
      else if ( v101 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(v2 + 32),
          *(_QWORD *)(v2 + 24),
          0x11u,
          v103,
          v100,
          *(_BYTE *)(v2 + 16) & 1,
          v102,
          8u,
          *(int ***)(v2 + 56),
          *(_DWORD *)(v2 + 64),
          *(_QWORD *)(v2 + 8),
          4);
      }
      j = *(_QWORD *)v2;
      if ( !*(_QWORD *)v2 )
        goto LABEL_238;
      while ( 1 )
      {
        v111 = *(__int64 **)(j + 72);
        v112 = -1073741811;
        v113 = 2;
        if ( v111 )
          goto LABEL_226;
        v114 = *(_QWORD *)(j + 8);
        if ( *(int *)(v114 + 140) < 0 )
        {
          v136 = 0LL;
LABEL_234:
          for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
          {
            v136 = (__int64 *)UdpBeginDelivery(a1, j);
            if ( v136 )
              break;
          }
LABEL_237:
          v99 = v129;
          v2 = v137;
LABEL_238:
          v121 = *(_QWORD *)(a1 + 128);
          v122 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          v141 = j;
          *(_DWORD *)(v122 + v121 + 8) += v99;
          goto LABEL_249;
        }
        v115 = *(const IN6_ADDR **)(j + 24);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( IN6_IS_ADDR_UNSPECIFIED(v115) )
            goto LABEL_223;
        }
        else if ( !*(_DWORD *)v115->u.Byte )
        {
LABEL_223:
          if ( *(_DWORD *)(*(_QWORD *)(j + 32) + 24LL) != 4 )
          {
            v113 = 0;
LABEL_225:
            InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, j, 0, v113);
            v111 = 0LL;
            *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v112;
            v100 = v130;
            v119 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v119 + *(_QWORD *)(a1 + 128) + 12);
            goto LABEL_226;
          }
        }
        v116 = *(struct _NET_BUFFER **)(v114 + 8);
        if ( v116->DataLength < 8 )
          goto LABEL_225;
        v117 = (__int64 *)NdisGetDataBuffer(v116, 8u, (PVOID)(j + 88), 1u, 0);
        v111 = v117;
        v118 = (unsigned __int16)__ROR2__(*((_WORD *)v117 + 2), 8);
        if ( v118 < 8 || v118 > v116->DataLength )
          goto LABEL_225;
        if ( *((_WORD *)v117 + 3) )
        {
          if ( (unsigned int)InetChecksumDatagramAf(a1, j) != 0xFFFF )
          {
LABEL_232:
            v113 = 3;
            v112 = -1073741761;
            goto LABEL_225;
          }
        }
        else if ( *(_WORD *)(a1 + 24) == 23 )
        {
          goto LABEL_232;
        }
        NetioAdvanceNetBuffer(v116, 8u);
        *(_DWORD *)(j + 48) += 8;
        *(_QWORD *)(j + 72) = v111;
LABEL_226:
        v136 = v111;
        if ( !v111 )
          goto LABEL_234;
        v120 = WORD1(v130);
        if ( WORD1(v130) == *((_WORD *)v111 + 1) && v144 == *(_QWORD *)(j + 32) )
        {
          ++v129;
          *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = -1073741249;
          InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v100, v120, j, 8, 4);
          j = *(_QWORD *)j;
          if ( j )
            continue;
        }
        goto LABEL_237;
      }
    }
    v123 = v98 - 112;
    _InterlockedIncrement((volatile signed __int32 *)(v123 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v123) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v123 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v123, &v156);
      _InterlockedIncrement((volatile signed __int32 *)(v123 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v156);
    }
    if ( (*(_DWORD *)(v123 + 20) & 8) != 0 )
    {
      UdpDeliverDatagrams(a1, v123, v2, &v130, &v141, &v136);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v123 + 8));
      UdpDiscardDatagrams(a1, v2, (unsigned int)&v130, (unsigned int)&v141, (__int64)&v136);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v123 + 16), 0xFFFFFFFF) == 1 )
    {
      v124 = (_QWORD *)(v123 + 184);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v124);
      }
      else
      {
        *v124 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v123 + 184);
      }
    }
LABEL_248:
    j = v141;
LABEL_249:
    if ( (*(_BYTE *)(v2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(v2 + 72) )
        {
          v125 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
          CurrentMdlOffset = v125->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v125, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v125->DataOffset -= 8;
            v125->DataLength += 8;
            v125->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(v2 + 48) -= 8;
        }
        v2 = *(_QWORD *)v2;
      }
      while ( v2 != j );
    }
    v2 = j;
    v137 = j;
    if ( v136 )
    {
      if ( !j )
        break;
      v130 = *v136;
    }
  }
  while ( j );
  if ( !v127 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
