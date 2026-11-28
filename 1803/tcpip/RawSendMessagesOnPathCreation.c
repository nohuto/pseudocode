/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C0085320
 * Callers:
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C0118270 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C006B484 (InetSendDatagramsOnPathAf.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C00EF0A8 (McTemplateK0qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C00F2264 (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C01186B8 (WPP_SF_q_SOCKADDR_DD.c)
 *     IppFillChecksumAtOffset @ 0x1C015302C (IppFillChecksumAtOffset.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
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
  __int64 v13; // r12
  char v14; // bl
  __int64 *v15; // r13
  __int64 v16; // rsi
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  struct _MDL *v25; // r8
  __int64 v26; // rax
  __int64 v27; // r9
  __int16 v28; // ax
  KIRQL v29; // al
  __int64 v30; // r8
  __int64 v31; // r12
  __int64 v32; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  ADDRESS_FAMILY *v36; // rbx
  ADDRESS_FAMILY *v37; // r13
  UCHAR v38; // al
  int v39; // edx
  int v40; // r9d
  unsigned int v41; // r9d
  unsigned int v42; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v44; // al
  __int64 v45; // r10
  KIRQL v46; // bl
  int v47; // edx
  ADDRESS_FAMILY *v48; // rax
  ADDRESS_FAMILY v49; // cx
  UCHAR v50; // al
  __int64 v51; // r8
  __int64 *v52; // rbx
  PMDL v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rbx
  __int64 v56; // rax
  int v57; // [rsp+28h] [rbp-D8h]
  int v58; // [rsp+30h] [rbp-D0h]
  unsigned int v59; // [rsp+80h] [rbp-80h]
  ULONG Length; // [rsp+84h] [rbp-7Ch]
  _QWORD *v61; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+A8h] [rbp-58h]
  unsigned __int64 VirtualAddress; // [rsp+B0h] [rbp-50h]
  struct _MDL *v65; // [rsp+B8h] [rbp-48h]
  _QWORD v66[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v67; // [rsp+F0h] [rbp-10h]
  __int128 v68; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v70[7]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v71[18]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v72[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v13 = a5;
  v14 = a3;
  v15 = a10;
  v16 = a2;
  PathInfoAf = a1;
  v18 = 0LL;
  v59 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_20;
  v19 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  a2 = 0LL;
  if ( v19 && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v34 + 80);
    if ( (dword_1C01E9F18 & 4) != 0 )
    {
      v35 = *(_QWORD *)(v16 + 56);
      LOBYTE(a2) = v35 != a4;
      v36 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v35, a2, *(_QWORD *)(v16 + 112), 0LL);
      v37 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(*(_QWORD *)(v16 + 56) + 24LL),
                                *(_QWORD *)(v16 + 56) != a4,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 4) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v16 + 72));
        v72[0] = v16;
        v72[1] = 0LL;
        SOCKADDR_SIZE(*v37);
        v38 = SOCKADDR_SIZE(*v36);
        McTemplateK0qpqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v39,
          (unsigned int)v72,
          3,
          v16,
          v38,
          (__int64)v36,
          v40,
          (__int64)v37);
      }
    }
    goto LABEL_20;
  }
  if ( v14 || (*(_DWORD *)(v16 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v71, 0, 0x88uLL);
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(v16 + 88), (__int64)v71, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v71[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 160LL))();
    if ( PathInfoAf >= 0 )
    {
LABEL_5:
      v20 = FsbAllocate(RawSendMessageListPool);
      v18 = v20;
      if ( !v20 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_20;
      }
      *(_DWORD *)(v20 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v20 + 16) = v16;
      *(_QWORD *)(v20 + 32) = 0LL;
      *(_QWORD *)(v20 + 8) = a12;
      *(_QWORD *)v20 = a11;
      *(_DWORD *)(v20 + 40) = 0;
      if ( !a10 )
        goto LABEL_19;
      while ( 1 )
      {
        v21 = FsbAllocate(RawSendMessagesPool);
        if ( !v21 )
          goto LABEL_70;
        v22 = 0xFFFFLL;
        v23 = v15[3];
        if ( *(_WORD *)(a4 + 24) != 23 )
          v22 = 65515LL;
        if ( v23 > v22 )
        {
          FsbFree(v21);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_19:
          v29 = KfRaiseIrql(2u);
          v30 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v30 + *(_QWORD *)(a4 + 128) + 16) += v59;
          KeLowerIrql(v29);
          goto LABEL_20;
        }
        if ( !v23 )
          break;
        v24 = *((unsigned int *)v15 + 4);
        v25 = (struct _MDL *)v15[1];
        if ( !(_DWORD)v24 )
          goto LABEL_13;
        v41 = v25->ByteCount - v24;
        if ( (unsigned int)v23 < v41 )
          v41 = v15[3];
        v62 = v41;
        Length = v41;
        VirtualAddress = (unsigned __int64)v25->StartVa + v25->ByteOffset + v24;
        v63 = v24 + LODWORD(v25->StartVa) + v25->ByteOffset;
        v42 = MmSizeOfMdl((PVOID)VirtualAddress, v41);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v42, 0x4D506152u);
        v65 = PoolWithTag;
        *(_QWORD *)v21 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_69;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v62;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->ByteOffset = v63 & 0xFFF;
        PoolWithTag->Size = 8 * ((((unsigned __int64)(v63 & 0xFFF) + v62 + 4095) >> 12) + 6);
        PoolWithTag->StartVa = (PVOID)(VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddress, Length);
        v25 = v65;
        **(_QWORD **)v21 = *(_QWORD *)v15[1];
LABEL_14:
        LOBYTE(v57) = 0;
        v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v21,
                v25,
                0LL,
                *((_DWORD *)v15 + 6),
                v57);
        v61 = (_QWORD *)v26;
        if ( !v26 )
        {
          v53 = *(PMDL *)v21;
          if ( *(_QWORD *)v21 )
          {
            if ( (v53->MdlFlags & 0x20) != 0 )
            {
              MmUnmapLockedPages(v53->MappedSystemVa, *(PMDL *)v21);
              v53 = *(PMDL *)v21;
            }
            ExFreePoolWithTag(v53, 0);
            *(_QWORD *)v21 = 0LL;
          }
LABEL_69:
          FsbFree(v21);
LABEL_70:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_19;
        }
        *(_QWORD *)(v21 + 8) = v18;
        *(_QWORD *)(v18 + 32) += v15[3];
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v59;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v44 = KfRaiseIrql(2u);
          v45 = *(_QWORD *)(v16 + 56);
          v46 = v44;
          LOBYTE(v47) = v45 != a4;
          v48 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v45 + 24),
                                    v47,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v49 = *v48;
            *(_QWORD *)&v67 = v48;
            v50 = SOCKADDR_SIZE(v49);
            v58 = *((_DWORD *)v15 + 6);
            WORD4(v67) = v50;
            v68 = v67;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v51 + 24), v50, v51, v16, (__int64)&v68, v59, v58);
          }
          KeLowerIrql(v46);
          v26 = (__int64)v61;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(v16 + 64) == 58
          && (v52 = *(__int64 **)(v26 + 8), *((_DWORD *)v52 + 6)) )
        {
          v28 = 2;
          if ( v52 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v52, v27);
              v52 = (__int64 *)*v52;
            }
            while ( v52 );
            v13 = a5;
            v28 = 2;
          }
        }
        else
        {
          v28 = -1;
        }
        InetSendDatagramsOnPathAf(
          a4,
          v61,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(v16 + 64),
          *(_QWORD *)(v16 + 88),
          0LL,
          0,
          v28,
          0,
          0,
          0);
        v15 = (__int64 *)*v15;
        if ( !v15 )
          goto LABEL_19;
      }
      v25 = 0LL;
LABEL_13:
      *(_QWORD *)v21 = 0LL;
      goto LABEL_14;
    }
  }
LABEL_20:
  if ( v13 )
  {
    v66[0] = v13;
    v66[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v66);
  }
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(v16 + 112) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
      while ( *(_DWORD *)(v16 + 8) )
        ;
      v54 = *(_QWORD *)(v16 + 112);
      *(_QWORD *)(v16 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v54;
    }
    v55 = *(_QWORD *)(v16 + 120);
    memset(v70, 0, 0x30uLL);
    v70[0] = *(_QWORD *)(v55 + 40);
    v56 = *(_QWORD *)(v55 + 48);
    v70[3] = v31;
    (*(void (__fastcall **)(_QWORD *))(v56 + 184))(v70);
  }
  if ( a4 != *(_QWORD *)(v16 + 120) && a4 )
    InetDereferenceAf(a4, a2);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v32 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v32 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v32);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v16);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
