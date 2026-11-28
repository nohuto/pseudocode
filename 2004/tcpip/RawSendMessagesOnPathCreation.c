/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C008CF50
 * Callers:
 *     RawSendMessages @ 0x1C008CD18 (RawSendMessages.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     InetSendDatagramsOnPathAf @ 0x1C005D800 (InetSendDatagramsOnPathAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetQueryPathInfoAf @ 0x1C0080658 (InetQueryPathInfoAf.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C008E488 (RawCleanupEndpoint.c)
 *     IppFillChecksumAtOffset @ 0x1C009B250 (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FE40C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C010171C (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C011F50C (WPP_SF_q_SOCKADDR_DD.c)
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
  __int16 v27; // ax
  KIRQL v28; // al
  unsigned __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r12
  __int64 v32; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  ADDRESS_FAMILY *v36; // r13
  __int64 v37; // rcx
  UCHAR v38; // al
  int v39; // edx
  int v40; // r10d
  __int64 v41; // r11
  unsigned int v42; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v44; // bl
  char *v45; // rax
  UCHAR v46; // al
  __int64 v47; // r8
  __int64 *v48; // rbx
  PMDL v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // [rsp+28h] [rbp-D8h]
  int v54; // [rsp+30h] [rbp-D0h]
  unsigned int v55; // [rsp+80h] [rbp-80h]
  _QWORD *VirtualAddress; // [rsp+88h] [rbp-78h]
  char *VirtualAddressa; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressb; // [rsp+88h] [rbp-78h]
  ULONG Length[2]; // [rsp+90h] [rbp-70h]
  struct _MDL *v60; // [rsp+B0h] [rbp-50h]
  __int128 v62; // [rsp+E0h] [rbp-20h]
  _QWORD v63[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  __int128 v65; // [rsp+120h] [rbp+20h] BYREF
  __int64 v66; // [rsp+130h] [rbp+30h] BYREF
  __int128 v67; // [rsp+138h] [rbp+38h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  __int128 v69; // [rsp+150h] [rbp+50h]
  _QWORD v70[18]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v71; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v72; // [rsp+1F8h] [rbp+F8h]

  v12 = a4;
  v13 = a5;
  v14 = a3;
  v15 = a10;
  v16 = a2;
  PathInfoAf = a1;
  v18 = 0LL;
  v55 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_20;
  v19 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  a2 = 0LL;
  if ( v19 && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
  {
    PathInfoAf = -1073741634;
    v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v34 + 80);
    if ( (byte_1C0206D48 & 2) != 0 )
    {
      v35 = *(_QWORD *)(v16 + 56);
      LOBYTE(a2) = v35 != v12;
      v36 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v35, a2, *(_QWORD *)(v16 + 112), 0);
      VirtualAddressa = InetFormatSockAddrAtDispatchLevel(
                          *(_WORD *)(*(_QWORD *)(v16 + 56) + 24LL),
                          *(_QWORD *)(v16 + 56) != v12,
                          1,
                          *(_QWORD *)(a5 + 16),
                          *(_DWORD *)(a5 + 8),
                          0);
      if ( dword_1C01FECA4 == 1 )
      {
        v72 = 0LL;
        if ( (byte_1C0206D48 & 2) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(v16 + 72));
          v37 = *(_QWORD *)(v16 + 72);
          v71 = v16;
          v72 = 0LL;
          PsGetProcessStartKey(v37);
          SOCKADDR_SIZE(*(_WORD *)VirtualAddressa);
          v38 = SOCKADDR_SIZE(*v36);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v39,
            (unsigned int)&v71,
            3,
            v16,
            v38,
            (__int64)v36,
            v40,
            v41);
        }
      }
    }
    goto LABEL_20;
  }
  if ( v14 || (*(_DWORD *)(v16 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v70, 0, 0x88uLL);
  PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (__int64)v70, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v70[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v70[14]) == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    (*(void (**)(void))(*(_QWORD *)(v12 + 48) + 128LL))();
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
        if ( *(_WORD *)(v12 + 24) != 23 )
          v22 = 65515LL;
        if ( v23 > v22 )
        {
          FsbFree(v21);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_19:
          v28 = KfRaiseIrql(2u);
          v29 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          *(_QWORD *)(v29 + *(_QWORD *)(v12 + 128) + 16) += v55;
          KeLowerIrql(v28);
          goto LABEL_20;
        }
        if ( !v23 )
          break;
        v24 = *((unsigned int *)v15 + 4);
        v25 = (struct _MDL *)v15[1];
        if ( !(_DWORD)v24 )
          goto LABEL_13;
        if ( (unsigned int)v23 >= v25->ByteCount - (int)v24 )
          LODWORD(v23) = v25->ByteCount - v24;
        VirtualAddressb = (unsigned __int64)v25->StartVa + v25->ByteOffset + v24;
        *(_QWORD *)Length = (unsigned int)v23;
        v42 = MmSizeOfMdl((PVOID)VirtualAddressb, (unsigned int)v23);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v42, 0x4D506152u);
        v60 = PoolWithTag;
        *(_QWORD *)v21 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_69;
        PoolWithTag->Next = 0LL;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->ByteCount = Length[0];
        PoolWithTag->ByteOffset = VirtualAddressb & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressb & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
        PoolWithTag->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressb, Length[0]);
        v25 = v60;
        **(_QWORD **)v21 = *(_QWORD *)v15[1];
LABEL_14:
        LOBYTE(v53) = 0;
        v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v21,
                v25,
                0LL,
                *((_DWORD *)v15 + 6),
                v53);
        VirtualAddress = (_QWORD *)v26;
        if ( !v26 )
        {
          v49 = *(PMDL *)v21;
          if ( *(_QWORD *)v21 )
          {
            if ( (v49->MdlFlags & 0x20) != 0 )
            {
              MmUnmapLockedPages(v49->MappedSystemVa, *(PMDL *)v21);
              v49 = *(PMDL *)v21;
            }
            ExFreePoolWithTag(v49, 0);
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
        ++v55;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v44 = KfRaiseIrql(2u);
          v45 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(v16 + 56) + 24LL),
                  *(_QWORD *)(v16 + 56) != v12,
                  1,
                  *(_QWORD *)(v13 + 16),
                  *(_DWORD *)(v13 + 8),
                  0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v62 = (unsigned __int64)v45;
            v46 = SOCKADDR_SIZE(*(_WORD *)v45);
            v54 = *((_DWORD *)v15 + 6);
            WORD4(v62) = v46;
            v65 = v62;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v47 + 24), v46, v47, v16, (__int64)&v65, v55, v54);
          }
          KeLowerIrql(v44);
          v26 = (__int64)VirtualAddress;
        }
        if ( *(_WORD *)(v12 + 24) == 23
          && *(_DWORD *)(v16 + 64) == 58
          && (v48 = *(__int64 **)(v26 + 8), *((_DWORD *)v48 + 6)) )
        {
          v27 = 2;
          if ( v48 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v48);
              v48 = (__int64 *)*v48;
            }
            while ( v48 );
            v12 = a4;
            v13 = a5;
            v27 = 2;
          }
        }
        else
        {
          v27 = -1;
        }
        InetSendDatagramsOnPathAf(
          v12,
          VirtualAddress,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(v16 + 64),
          *(_QWORD *)(v16 + 88),
          0LL,
          0,
          v27,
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
    v30 = *(_QWORD *)(v12 + 48);
    v63[1] = 0LL;
    v63[0] = v13;
    (*(void (__fastcall **)(_QWORD *))(v30 + 72))(v63);
  }
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(v16 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
      while ( *(_DWORD *)(v16 + 8) )
        ;
      v50 = *(_QWORD *)(v16 + 112);
      *(_QWORD *)(v16 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v50;
    }
    v51 = *(_QWORD *)(v16 + 120);
    v68 = v31;
    v67 = 0LL;
    v66 = *(_QWORD *)(v51 + 40);
    v52 = *(_QWORD *)(v51 + 48);
    v69 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v52 + 152))(&v66);
  }
  if ( v12 != *(_QWORD *)(v16 + 120) && v12 )
    InetDereferenceAf(v12, a2);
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
