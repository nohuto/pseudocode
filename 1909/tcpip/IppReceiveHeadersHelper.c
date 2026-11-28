/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C0031A30
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     ShimIpPacketInV4 @ 0x1C0031F80 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C0061E1C (ShimIpPacketInV6.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C01573BC (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C01573E4 (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C0157A7C (WfpQueueRcvPacket.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C024BB50 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbp
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r12
  bool v15; // zf
  __int16 v16; // dx
  __int64 v17; // rax
  char *v18; // r15
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // ecx
  int v26; // r13d
  __int64 v27; // r12
  __int64 v28; // r14
  _DWORD *v29; // rax
  int v30; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v32; // rcx
  _DWORD *v33; // rdx
  int v34; // esi
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // edx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 *result; // rax
  _DWORD *v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 SecurityContext; // rax
  HANDLE v45; // rcx
  int v46; // r9d
  void *BugCheckOnFailure; // [rsp+20h] [rbp-F8h]
  __int64 v48; // [rsp+30h] [rbp-E8h]
  char v49; // [rsp+50h] [rbp-C8h]
  char v50; // [rsp+51h] [rbp-C7h]
  unsigned int v51; // [rsp+54h] [rbp-C4h]
  _DWORD *v52; // [rsp+58h] [rbp-C0h]
  int v53[2]; // [rsp+60h] [rbp-B8h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v58; // [rsp+A8h] [rbp-70h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  CurrentMdl = v10->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
  *(_QWORD *)v53 = v14;
  if ( (char *)a2 == &Ipv4Global )
  {
    v9 = (unsigned __int8)(4 * (*v13 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[9];
    v15 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v15 )
    {
      v16 = *((_WORD *)v13 + 3);
      if ( (__ROR2__(v16 & 0xFF1F, 8) & 0x1FFF) != 0 || (v16 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
    v17 = 12LL;
  }
  else
  {
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[6];
    *(_WORD *)(a1 + 282) = 6;
    v17 = 8LL;
  }
  v18 = &v13[v17];
  if ( v9 )
  {
    v19 = v9 + v10->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, v9, 0, 0LL);
    }
    else
    {
      v10->DataOffset += v9;
      v10->DataLength -= v9;
      v10->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 176) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v22 = (*(__int64 (__fastcall **)(char *))(v21 + 152))(v18);
  if ( v22 != 14 )
  {
    if ( *(_WORD *)(v21 + 28) == 23 )
    {
      if ( !*(_WORD *)v18
        && !*((_WORD *)v18 + 1)
        && !*((_WORD *)v18 + 2)
        && !*((_WORD *)v18 + 3)
        && !*((_WORD *)v18 + 4)
        && !*((_WORD *)v18 + 5)
        && !*((_WORD *)v18 + 6)
        && *((_WORD *)v18 + 7) == 256 )
      {
        goto LABEL_12;
      }
    }
    else if ( *v18 == 127 )
    {
      goto LABEL_12;
    }
    if ( v22 <= 1 )
    {
      v41 = v14 + 2;
    }
    else if ( v22 >= 14 )
    {
      v41 = *(_DWORD **)v14;
    }
    else
    {
      v41 = &v14[v22 + 192];
    }
    v20 = *v41 & 0xFFFFFFF;
  }
LABEL_12:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v18;
  v23 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 32) = v23;
  v24 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v24 + 24) == 1 )
    v25 = *(_DWORD *)(v24 + 156);
  else
    v25 = 0;
  *(_DWORD *)(a1 + 40) = v25;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v26 = 0;
  else
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  *(_DWORD *)(a1 + 64) = v26;
  *(_QWORD *)(a1 + 72) = 0LL;
  v49 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v50 = *(_BYTE *)(a1 + 16) & 1;
  v51 = *(_DWORD *)(a2 + 24);
  v27 = 22LL;
  v28 = 24LL;
  v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v52 = v29;
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v32 = 16LL;
  }
  else
  {
    switch ( v30 )
    {
      case 0:
        *v29 = 3;
        memset(v29 + 2, 0, 0x60uLL);
        v33 = v52;
        v32 = 22LL;
        v52[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_19;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v32 = 12LL;
        break;
      case 3:
        ++v29[26];
        v32 = 22LL;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_20;
    }
  }
  v33 = v52;
LABEL_19:
  *(_QWORD *)&v33[v32] = DpcTimeCount;
LABEL_20:
  if ( (gWfpPacketQueue & 4) == 0
    || !(unsigned int)WfpIsNextHeaderIPsec(v51, a1, v6)
    || (gWfpPacketQueue & 4) != 0
    && (SecurityContext = IpSecGetSecurityContext(v6)) != 0
    && (unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
  {
    if ( (gWfpPacketQueue & 1) != 0 && (unsigned int)WfpIsNextHeaderIPsec(v51, a1, v6) )
    {
      v45 = injectionHandle;
      if ( (v51 & 0xFFFFFFFB) != 0 )
        v45 = qword_1C02081F8;
      if ( !(unsigned __int8)WfpIsInjectedByHandle(v45, v6)
        && !WfpQueueRcvPacket(v51, v53[0], v26, v46, BugCheckOnFailure, v6, v48, v9) )
      {
        v34 = 3;
        goto LABEL_25;
      }
    }
  }
  else if ( !IPsecAddRecvPacketToBatchingQueue(v6, v51, v9, *(_DWORD *)(a1 + 44), *(_DWORD *)(*(_QWORD *)v53 + 8LL)) )
  {
    v34 = 3;
    goto LABEL_25;
  }
  if ( !v51 || v51 == 4 )
  {
    v34 = ShimIpPacketInV4((_DWORD)v18, v23, v53[0], v26, v50, v49, v9, a1, v6);
  }
  else if ( v51 == 41 )
  {
    v34 = ShimIpPacketInV6((_DWORD)v18, v23, v53[0], v26, v50, v49, v9, a1, v6);
  }
  else
  {
    v34 = 1;
  }
  *(_DWORD *)(v6 + 136) &= ~0x800000u;
LABEL_25:
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v58, 0, sizeof(v58));
    KeQueryDpcWatchdogInformation(&v58);
    v37 = v58.DpcTimeCount;
    v28 = 18LL;
    v27 = 16LL;
LABEL_27:
    v35[v28] = v37 + v35[v28] - v35[v27];
    goto LABEL_28;
  }
  if ( v36 == 2 )
  {
    v28 = 14LL;
    v37 = MEMORY[0xFFFFF78000000008];
    v27 = 12LL;
    goto LABEL_27;
  }
  if ( v36 == 3 )
  {
    --v35[26];
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    goto LABEL_27;
  }
LABEL_28:
  v38 = *(_QWORD *)(v6 + 112);
  if ( v34 >= 1 )
  {
    if ( v38 == 255 )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v34 == 1 )
    {
      v38 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v38 + 140) = -1073741285;
    }
    else if ( v34 == 2 )
    {
      v39 = a5;
      *(_DWORD *)(a1 + 296) = 11;
      goto LABEL_31;
    }
    LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
    v39 = a6;
    ++*(_DWORD *)(192 * v38 + *(_QWORD *)(a2 + 18216) + 176);
  }
  else if ( v38 == 255 )
  {
    v42 = *(_DWORD *)(v6 + 140);
    switch ( v42 )
    {
      case -1071513340:
        v43 = 9;
        break;
      case -1073741249:
        v43 = 4;
        break;
      case 1073741862:
        v43 = 256;
        break;
      case -1073741790:
        v43 = 11;
        break;
      case -1073741250:
        v43 = 3;
        break;
      default:
        v43 = 271;
        break;
    }
    *(_DWORD *)(a1 + 296) = v43;
    if ( v43 == 3 && *(char **)(*(_QWORD *)(a1 + 192) + 40LL) == Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v39 = a4;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
  }
  else
  {
    v39 = a3;
    *(_DWORD *)(v6 + 140) = 261;
  }
LABEL_31:
  result = *(__int64 **)(v39 + 8);
  *result = a1;
  *(_QWORD *)(v39 + 8) = a1;
  return result;
}
