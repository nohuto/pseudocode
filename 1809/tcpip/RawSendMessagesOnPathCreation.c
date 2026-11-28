/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C00AF294
 * Callers:
 *     RawSendMessages @ 0x1C00AF064 (RawSendMessages.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetSendDatagramsOnPathAf @ 0x1C005EFB0 (InetSendDatagramsOnPathAf.c)
 *     NlppNextHopAddressType @ 0x1C00742F8 (NlppNextHopAddressType.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     IppFillChecksumAtOffset @ 0x1C00D8758 (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00E2DEC (McTemplateK0qpqbr2qbr4qqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C015030C (WPP_SF_q_SOCKADDR_DD.c)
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
  __int64 v36; // rcx
  SIZE_T v37; // rdx
  unsigned int v38; // eax
  struct _MDL *PoolWithTag; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  KIRQL v42; // al
  __int64 v43; // r10
  KIRQL v44; // bl
  int v45; // edx
  ADDRESS_FAMILY *v46; // rax
  ADDRESS_FAMILY v47; // cx
  UCHAR v48; // al
  __int64 v49; // r8
  __int64 *v50; // rbx
  __int16 v51; // ax
  PMDL v52; // rcx
  KIRQL v53; // al
  __int64 v54; // r8
  __int64 v55; // r12
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // r8
  int v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+30h] [rbp-D0h]
  unsigned int v63; // [rsp+80h] [rbp-80h]
  ULONG Length; // [rsp+84h] [rbp-7Ch]
  ADDRESS_FAMILY *VirtualAddress; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressa; // [rsp+88h] [rbp-78h]
  _QWORD *VirtualAddressb; // [rsp+88h] [rbp-78h]
  __int64 v68; // [rsp+A8h] [rbp-58h]
  struct _MDL *v69; // [rsp+B0h] [rbp-50h]
  _QWORD v71[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-10h]
  __int128 v73; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v75[7]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v76[17]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v77[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v12 = a4;
  v13 = a5;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v63 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_56;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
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
        if ( (byte_1C0206F38 & 2) != 0 )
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
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F38 & 2) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(a2 + 72));
            v26 = *(_QWORD *)(a2 + 72);
            v77[0] = a2;
            v77[1] = 0LL;
            PsGetProcessStartKey(v26);
            SOCKADDR_SIZE(*VirtualAddress);
            v27 = SOCKADDR_SIZE(*v24);
            McTemplateK0qpqbr2qbr4qqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v28,
              (unsigned int)v77,
              3,
              a2,
              v27,
              (__int64)v24,
              v29,
              v30);
          }
        }
        goto LABEL_56;
      }
    }
  }
  if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_17;
  memset(v76, 0, sizeof(v76));
  PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (unsigned int)v76, 0LL);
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
          v53 = KfRaiseIrql(2u);
          v54 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v54 + *(_QWORD *)(v12 + 128) + 16) += v63;
          KeLowerIrql(v53);
          goto LABEL_56;
        }
        if ( !v34 )
          break;
        v36 = *((unsigned int *)v15 + 4);
        v35 = (struct _MDL *)v15[1];
        if ( !(_DWORD)v36 )
          goto LABEL_27;
        v37 = (unsigned int)(v35->ByteCount - v36);
        if ( (unsigned int)v34 < (unsigned int)v37 )
          v37 = (unsigned int)v34;
        Length = v37;
        VirtualAddressa = (unsigned __int64)v35->StartVa + v35->ByteOffset + v36;
        v68 = (unsigned int)v37;
        v38 = MmSizeOfMdl((PVOID)VirtualAddressa, v37);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v38, 0x4D506152u);
        v69 = PoolWithTag;
        *(_QWORD *)v32 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_53;
        PoolWithTag->Next = 0LL;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->ByteCount = Length;
        PoolWithTag->ByteOffset = VirtualAddressa & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressa & 0xFFF) + v68 + 4095) >> 12) + 6);
        PoolWithTag->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressa, Length);
        v35 = v69;
        **(_QWORD **)v32 = *(_QWORD *)v15[1];
LABEL_32:
        LOBYTE(v61) = 0;
        v40 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v32,
                v35,
                0LL,
                *((_DWORD *)v15 + 6),
                v61);
        VirtualAddressb = (_QWORD *)v40;
        if ( !v40 )
        {
          v52 = *(PMDL *)v32;
          if ( *(_QWORD *)v32 )
          {
            if ( (v52->MdlFlags & 0x20) != 0 )
            {
              MmUnmapLockedPages(v52->MappedSystemVa, *(PMDL *)v32);
              v52 = *(PMDL *)v32;
            }
            ExFreePoolWithTag(v52, 0);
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
        ++v63;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v42 = KfRaiseIrql(2u);
          v43 = *(_QWORD *)(a2 + 56);
          v44 = v42;
          LOBYTE(v45) = v43 != v12;
          v46 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v43 + 24),
                                    v45,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v47 = *v46;
            *(_QWORD *)&v72 = v46;
            v48 = SOCKADDR_SIZE(v47);
            v62 = *((_DWORD *)v15 + 6);
            WORD4(v72) = v48;
            v73 = v72;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v49 + 24), v48, v49, a2, (__int64)&v73, v63, v62);
          }
          KeLowerIrql(v44);
          v40 = (__int64)VirtualAddressb;
        }
        if ( *(_WORD *)(v12 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v50 = *(__int64 **)(v40 + 8), *((_DWORD *)v50 + 6)) )
        {
          v51 = 2;
          if ( v50 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v50, v41);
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
      v35 = 0LL;
LABEL_27:
      *(_QWORD *)v32 = 0LL;
      goto LABEL_32;
    }
  }
LABEL_56:
  if ( v13 )
  {
    v71[0] = v13;
    v71[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 80LL))(v71);
  }
  v55 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v56 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v55 = v56;
    }
    v57 = *(_QWORD *)(a2 + 120);
    memset(v75, 0, 0x30uLL);
    v75[0] = *(_QWORD *)(v57 + 40);
    v58 = *(_QWORD *)(v57 + 48);
    v75[3] = v55;
    (*(void (__fastcall **)(_QWORD *))(v58 + 160))(v75);
  }
  if ( v12 != *(_QWORD *)(a2 + 120) && v12 )
    InetDereferenceAf(v12);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v59 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v59 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v59);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
