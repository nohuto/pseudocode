/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C008E0C0
 * Callers:
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 * Callees:
 *     NlppNextHopAddressType @ 0x1C001EDC8 (NlppNextHopAddressType.c)
 *     InetSendDatagramsOnPathAf @ 0x1C002CCAC (InetSendDatagramsOnPathAf.c)
 *     InetQueryPathInfoAf @ 0x1C00411AC (InetQueryPathInfoAf.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     IppFillChecksumAtOffset @ 0x1C00C04B8 (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D3B80 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C0151F2C (WPP_SF_q_SOCKADDR_DD.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        char a3,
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
  __int64 *v15; // r13
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  ADDRESS_FAMILY *v26; // r13
  int v27; // edx
  __int64 v28; // rcx
  UCHAR v29; // al
  int v30; // edx
  int v31; // r10d
  __int64 v32; // r11
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rbx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  struct _MDL *v38; // r8
  __int64 v39; // rdx
  unsigned int v40; // eax
  struct _MDL *PoolWithTag; // rax
  __int64 v42; // rax
  KIRQL v43; // al
  __int64 v44; // r10
  KIRQL v45; // bl
  int v46; // edx
  ADDRESS_FAMILY *v47; // rax
  UCHAR v48; // al
  __int64 v49; // r8
  __int64 *v50; // rbx
  __int16 v51; // ax
  PMDL v52; // rcx
  KIRQL v53; // al
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r12
  __int64 v57; // rbx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r8
  int v62; // [rsp+28h] [rbp-D8h]
  int v63; // [rsp+30h] [rbp-D0h]
  unsigned int v64; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY *VirtualAddress; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressa; // [rsp+88h] [rbp-78h]
  _QWORD *VirtualAddressb; // [rsp+88h] [rbp-78h]
  ULONG Length[2]; // [rsp+90h] [rbp-70h]
  __int128 v69; // [rsp+B0h] [rbp-50h]
  struct _MDL *v70; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v73[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v74; // [rsp+110h] [rbp+10h] BYREF
  __int64 v75; // [rsp+120h] [rbp+20h] BYREF
  __int128 v76; // [rsp+128h] [rbp+28h]
  __int64 v77; // [rsp+138h] [rbp+38h]
  __int128 v78; // [rsp+140h] [rbp+40h]
  _DWORD *v79[18]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v80; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v81; // [rsp+1E8h] [rbp+E8h]

  v12 = a4;
  v13 = a5;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v64 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_56;
  v19 = NetioNcmFastCheckIsAoAcCapable(a1);
  v20 = 0LL;
  if ( v19 )
  {
    if ( a5 )
    {
      v21 = *(_QWORD *)a5;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
      {
        LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
        PathInfoAf = -1073741634;
        v22 = 192 * v21;
        ++*((_QWORD *)TcpipGlobalCounters + 24 * v21 + 10);
        if ( (byte_1C020AC98 & 2) != 0 )
        {
          v23 = *(_QWORD *)(a2 + 56);
          LOBYTE(v22) = v23 != v12;
          v24 = InetFormatLocalSockAddrAtDispatchLevel(v23, v22, *(_QWORD *)(a2 + 112), 0LL);
          v25 = *(_QWORD *)(a2 + 56);
          v26 = (ADDRESS_FAMILY *)v24;
          LOBYTE(v27) = v25 != v12;
          VirtualAddress = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                               *(unsigned __int16 *)(v25 + 24),
                                               v27,
                                               1,
                                               *(_QWORD *)(a5 + 16),
                                               *(_DWORD *)(a5 + 8),
                                               0);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v80 = 0LL;
            v81 = 0LL;
            if ( (byte_1C020AC98 & 2) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(a2 + 72));
              v28 = *(_QWORD *)(a2 + 72);
              v80 = a2;
              v81 = 0LL;
              PsGetProcessSequenceNumber(v28);
              SOCKADDR_SIZE(*VirtualAddress);
              v29 = SOCKADDR_SIZE(*v26);
              McTemplateK0qpqbr2qbr4qqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v30,
                (unsigned int)&v80,
                3,
                a2,
                v29,
                (__int64)v26,
                v31,
                v32);
            }
          }
        }
        goto LABEL_56;
      }
    }
  }
  if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_17;
  memset(v79, 0, 0x88uLL);
  PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (__int64)v79, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v79[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v79[14]) == 4 )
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
      v33 = FsbAllocate(RawSendMessageListPool, v20);
      v18 = v33;
      if ( !v33 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_56;
      }
      *(_DWORD *)(v33 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v33 + 16) = a2;
      *(_QWORD *)(v33 + 32) = 0LL;
      *(_QWORD *)(v33 + 8) = a12;
      *(_QWORD *)v33 = a11;
      *(_DWORD *)(v33 + 40) = 0;
      if ( !a10 )
        goto LABEL_55;
      while ( 1 )
      {
        v35 = FsbAllocate(RawSendMessagesPool, v34);
        if ( !v35 )
          goto LABEL_54;
        v36 = 0xFFFFLL;
        v37 = v15[3];
        if ( *(_WORD *)(v12 + 24) != 23 )
          v36 = 65515LL;
        if ( v37 > v36 )
        {
          FsbFree(v35);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_55:
          v53 = KfRaiseIrql(2u);
          v54 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v54 + *(_QWORD *)(v12 + 128) + 16) += v64;
          KeLowerIrql(v53);
          goto LABEL_56;
        }
        if ( !v37 )
          break;
        v39 = *((unsigned int *)v15 + 4);
        v38 = (struct _MDL *)v15[1];
        if ( !(_DWORD)v39 )
          goto LABEL_27;
        if ( (unsigned int)v37 >= v38->ByteCount - (int)v39 )
          LODWORD(v37) = v38->ByteCount - v39;
        VirtualAddressa = (unsigned __int64)v38->StartVa + v38->ByteOffset + v39;
        *(_QWORD *)Length = (unsigned int)v37;
        v40 = MmSizeOfMdl((PVOID)VirtualAddressa, (unsigned int)v37);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v40, 0x4D506152u);
        v70 = PoolWithTag;
        *(_QWORD *)v35 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_53;
        PoolWithTag->Next = 0LL;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->ByteCount = Length[0];
        PoolWithTag->ByteOffset = VirtualAddressa & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
        PoolWithTag->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressa, Length[0]);
        v38 = v70;
        **(_QWORD **)v35 = *(_QWORD *)v15[1];
LABEL_32:
        LOBYTE(v62) = 0;
        v42 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v35,
                v38,
                0LL,
                *((_DWORD *)v15 + 6),
                v62);
        VirtualAddressb = (_QWORD *)v42;
        if ( !v42 )
        {
          v52 = *(PMDL *)v35;
          if ( *(_QWORD *)v35 )
          {
            if ( (v52->MdlFlags & 0x20) != 0 )
            {
              MmUnmapLockedPages(v52->MappedSystemVa, *(PMDL *)v35);
              v52 = *(PMDL *)v35;
            }
            ExFreePoolWithTag(v52, 0);
            *(_QWORD *)v35 = 0LL;
          }
LABEL_53:
          FsbFree(v35);
LABEL_54:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_55;
        }
        *(_QWORD *)(v35 + 8) = v18;
        *(_QWORD *)(v18 + 32) += v15[3];
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v64;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v43 = KfRaiseIrql(2u);
          v44 = *(_QWORD *)(a2 + 56);
          v45 = v43;
          LOBYTE(v46) = v44 != v12;
          v47 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v44 + 24),
                                    v46,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v69 = (unsigned __int64)v47;
            v48 = SOCKADDR_SIZE(*v47);
            v63 = *((_DWORD *)v15 + 6);
            WORD4(v69) = v48;
            v74 = v69;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v49 + 24), v48, v49, a2, (__int64)&v74, v64, v63);
          }
          KeLowerIrql(v45);
          v42 = (__int64)VirtualAddressb;
        }
        if ( *(_WORD *)(v12 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v50 = *(__int64 **)(v42 + 8), *((_DWORD *)v50 + 6)) )
        {
          v51 = 2;
          if ( v50 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v50);
              v50 = (__int64 *)*v50;
            }
            while ( v50 );
            v12 = a4;
            v13 = a5;
            v51 = 2;
          }
        }
        else
        {
          v51 = -1;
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
          v51,
          0,
          0,
          0);
        v15 = (__int64 *)*v15;
        if ( !v15 )
          goto LABEL_55;
      }
      v38 = 0LL;
LABEL_27:
      *(_QWORD *)v35 = 0LL;
      goto LABEL_32;
    }
  }
LABEL_56:
  if ( v13 )
  {
    v55 = *(_QWORD *)(v12 + 48);
    v73[1] = 0LL;
    v73[0] = v13;
    (*(void (__fastcall **)(_QWORD *))(v55 + 80))(v73);
  }
  v56 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v57 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v56 = v57;
    }
    v58 = *(_QWORD *)(a2 + 120);
    v77 = v56;
    v76 = 0LL;
    v75 = *(_QWORD *)(v58 + 40);
    v59 = *(_QWORD *)(v58 + 48);
    v78 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v59 + 160))(&v75);
  }
  if ( v12 != *(_QWORD *)(a2 + 120) && v12 )
    InetDereferenceAf(v12);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v60 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v60 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v60);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
