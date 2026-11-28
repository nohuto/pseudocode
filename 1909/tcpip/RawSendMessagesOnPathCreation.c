/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C008F790
 * Callers:
 *     RawSendMessages @ 0x1C008F564 (RawSendMessages.c)
 * Callees:
 *     NlppNextHopAddressType @ 0x1C002ED98 (NlppNextHopAddressType.c)
 *     InetSendDatagramsOnPathAf @ 0x1C004F52C (InetSendDatagramsOnPathAf.c)
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C008B16C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     IppFillChecksumAtOffset @ 0x1C00C23F8 (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D64A0 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C01518FC (WPP_SF_q_SOCKADDR_DD.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 *a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v12; // r15
  __int64 v13; // r12
  char v14; // bl
  __int64 *v15; // r13
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  ADDRESS_FAMILY *v24; // r13
  int v25; // edx
  __int64 v26; // rcx
  UCHAR v27; // al
  int v28; // edx
  int v29; // r10d
  __int64 v30; // r11
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  struct _MDL *v35; // r8
  __int64 v36; // rdx
  unsigned int v37; // eax
  struct _MDL *PoolWithTag; // rax
  __int64 v39; // rax
  KIRQL v40; // al
  __int64 v41; // r10
  KIRQL v42; // bl
  int v43; // edx
  ADDRESS_FAMILY *v44; // rax
  UCHAR v45; // al
  __int64 v46; // r8
  __int64 *v47; // rbx
  __int16 v48; // ax
  PMDL v49; // rcx
  KIRQL v50; // al
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // r12
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r8
  int v59; // [rsp+28h] [rbp-D8h]
  int v60; // [rsp+30h] [rbp-D0h]
  unsigned int v61; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY *VirtualAddress; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressa; // [rsp+88h] [rbp-78h]
  _QWORD *VirtualAddressb; // [rsp+88h] [rbp-78h]
  ULONG Length[2]; // [rsp+90h] [rbp-70h]
  __int128 v66; // [rsp+B0h] [rbp-50h]
  struct _MDL *v67; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v70[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v71; // [rsp+110h] [rbp+10h] BYREF
  __int64 v72; // [rsp+120h] [rbp+20h] BYREF
  __int128 v73; // [rsp+128h] [rbp+28h]
  __int64 v74; // [rsp+138h] [rbp+38h]
  __int128 v75; // [rsp+140h] [rbp+40h]
  _DWORD *v76[18]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v77; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v78; // [rsp+1E8h] [rbp+E8h]

  v12 = a4;
  v13 = a5;
  v14 = a3;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v61 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_56;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
  {
    if ( a5 )
    {
      v19 = *(_QWORD *)a5;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
      {
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        PathInfoAf = -1073741634;
        v20 = 192 * v19;
        ++*((_QWORD *)TcpipGlobalCounters + 24 * v19 + 10);
        if ( (byte_1C020ACB8 & 2) != 0 )
        {
          v21 = *(_QWORD *)(a2 + 56);
          LOBYTE(v20) = v21 != v12;
          v22 = InetFormatLocalSockAddrAtDispatchLevel(v21, v20, *(_QWORD *)(a2 + 112), 0LL);
          v23 = *(_QWORD *)(a2 + 56);
          v24 = (ADDRESS_FAMILY *)v22;
          LOBYTE(v25) = v23 != v12;
          VirtualAddress = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                               *(unsigned __int16 *)(v23 + 24),
                                               v25,
                                               1,
                                               *(_QWORD *)(a5 + 16),
                                               *(_DWORD *)(a5 + 8),
                                               0);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v77 = 0LL;
            v78 = 0LL;
            if ( (byte_1C020ACB8 & 2) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(a2 + 72));
              v26 = *(_QWORD *)(a2 + 72);
              v77 = a2;
              v78 = 0LL;
              PsGetProcessStartKey(v26);
              SOCKADDR_SIZE(*VirtualAddress);
              v27 = SOCKADDR_SIZE(*v24);
              McTemplateK0qpqbr2qbr4qqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v28,
                (unsigned int)&v77,
                3,
                a2,
                v27,
                (__int64)v24,
                v29,
                v30);
            }
          }
        }
        goto LABEL_56;
      }
    }
  }
  if ( v14 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_17;
  memset(v76, 0, 0x88uLL);
  PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (__int64)v76, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v76[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v76[14]) == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    (*(void (**)(void))(*(_QWORD *)(v12 + 48) + 136LL))();
    if ( PathInfoAf >= 0 )
    {
LABEL_17:
      v31 = FsbAllocate(RawSendMessageListPool);
      v18 = v31;
      if ( !v31 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_56;
      }
      *(_DWORD *)(v31 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v31 + 16) = a2;
      *(_QWORD *)(v31 + 32) = 0LL;
      *(_QWORD *)(v31 + 8) = a12;
      *(_QWORD *)v31 = a11;
      *(_DWORD *)(v31 + 40) = 0;
      if ( !a10 )
        goto LABEL_55;
      while ( 1 )
      {
        v32 = FsbAllocate(RawSendMessagesPool);
        if ( !v32 )
          goto LABEL_54;
        v33 = 0xFFFFLL;
        v34 = v15[3];
        if ( *(_WORD *)(v12 + 24) != 23 )
          v33 = 65515LL;
        if ( v34 > v33 )
        {
          FsbFree(v32);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_55:
          v50 = KfRaiseIrql(2u);
          v51 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v51 + *(_QWORD *)(v12 + 128) + 16) += v61;
          KeLowerIrql(v50);
          goto LABEL_56;
        }
        if ( !v34 )
          break;
        v36 = *((unsigned int *)v15 + 4);
        v35 = (struct _MDL *)v15[1];
        if ( !(_DWORD)v36 )
          goto LABEL_27;
        if ( (unsigned int)v34 >= v35->ByteCount - (int)v36 )
          LODWORD(v34) = v35->ByteCount - v36;
        VirtualAddressa = (unsigned __int64)v35->StartVa + v35->ByteOffset + v36;
        *(_QWORD *)Length = (unsigned int)v34;
        v37 = MmSizeOfMdl((PVOID)VirtualAddressa, (unsigned int)v34);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v37, 0x4D506152u);
        v67 = PoolWithTag;
        *(_QWORD *)v32 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_53;
        PoolWithTag->Next = 0LL;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->ByteCount = Length[0];
        PoolWithTag->ByteOffset = VirtualAddressa & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
        PoolWithTag->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressa, Length[0]);
        v35 = v67;
        **(_QWORD **)v32 = *(_QWORD *)v15[1];
LABEL_32:
        LOBYTE(v59) = 0;
        v39 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v32,
                v35,
                0LL,
                *((_DWORD *)v15 + 6),
                v59);
        VirtualAddressb = (_QWORD *)v39;
        if ( !v39 )
        {
          v49 = *(PMDL *)v32;
          if ( *(_QWORD *)v32 )
          {
            if ( (v49->MdlFlags & 0x20) != 0 )
            {
              MmUnmapLockedPages(v49->MappedSystemVa, *(PMDL *)v32);
              v49 = *(PMDL *)v32;
            }
            ExFreePoolWithTag(v49, 0);
            *(_QWORD *)v32 = 0LL;
          }
LABEL_53:
          FsbFree(v32);
LABEL_54:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_55;
        }
        *(_QWORD *)(v32 + 8) = v18;
        *(_QWORD *)(v18 + 32) += v15[3];
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v61;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v40 = KfRaiseIrql(2u);
          v41 = *(_QWORD *)(a2 + 56);
          v42 = v40;
          LOBYTE(v43) = v41 != v12;
          v44 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v41 + 24),
                                    v43,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v66 = (unsigned __int64)v44;
            v45 = SOCKADDR_SIZE(*v44);
            v60 = *((_DWORD *)v15 + 6);
            WORD4(v66) = v45;
            v71 = v66;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v46 + 24), v45, v46, a2, (__int64)&v71, v61, v60);
          }
          KeLowerIrql(v42);
          v39 = (__int64)VirtualAddressb;
        }
        if ( *(_WORD *)(v12 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v47 = *(__int64 **)(v39 + 8), *((_DWORD *)v47 + 6)) )
        {
          v48 = 2;
          if ( v47 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v47);
              v47 = (__int64 *)*v47;
            }
            while ( v47 );
            v12 = a4;
            v13 = a5;
            v48 = 2;
          }
        }
        else
        {
          v48 = -1;
        }
        InetSendDatagramsOnPathAf(
          v12,
          VirtualAddressb,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 88),
          0LL,
          0,
          v48,
          0,
          0,
          0);
        v15 = (__int64 *)*v15;
        if ( !v15 )
          goto LABEL_55;
      }
      v35 = 0LL;
LABEL_27:
      *(_QWORD *)v32 = 0LL;
      goto LABEL_32;
    }
  }
LABEL_56:
  if ( v13 )
  {
    v52 = *(_QWORD *)(v12 + 48);
    v70[1] = 0LL;
    v70[0] = v13;
    (*(void (__fastcall **)(_QWORD *))(v52 + 80))(v70);
  }
  v53 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v54 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v53 = v54;
    }
    v55 = *(_QWORD *)(a2 + 120);
    v74 = v53;
    v73 = 0LL;
    v72 = *(_QWORD *)(v55 + 40);
    v56 = *(_QWORD *)(v55 + 48);
    v75 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v56 + 160))(&v72);
  }
  if ( v12 != *(_QWORD *)(a2 + 120) && v12 )
    InetDereferenceAf(v12);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v57 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v57 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v57);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
