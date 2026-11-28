/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C00182E0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     ShimIpPacketInV4 @ 0x1C00187C0 (ShimIpPacketInV4.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C012290C (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C0122930 (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C0123188 (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C015E788 (WPP_SF__IPV4__IPV4_.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0170A50 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C0226A3C (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rdi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r15
  bool v15; // zf
  __int16 v16; // dx
  __int64 v17; // rax
  char *v18; // r12
  ULONG v19; // ecx
  int v20; // edi
  __int64 v21; // r13
  SCOPE_LEVEL (__stdcall *v22)(const UCHAR *); // rax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rax
  int v27; // ecx
  int v28; // r13d
  unsigned __int8 v29; // al
  __int64 v30; // rax
  char v31; // r15
  int *v32; // rax
  int v33; // ecx
  __int64 DpcTimeCount; // rcx
  __int64 v35; // rax
  int v36; // esi
  int *v37; // rdi
  int v38; // eax
  ULONG v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 *result; // rax
  _DWORD *v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 SecurityContext; // rax
  HANDLE v47; // rcx
  int v48; // r9d
  _DWORD *v49; // rsi
  int v50; // eax
  int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // eax
  unsigned __int64 v56; // rax
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v59; // [rsp+50h] [rbp-B0h]
  unsigned int v60; // [rsp+54h] [rbp-ACh]
  int v61[2]; // [rsp+58h] [rbp-A8h]
  _QWORD v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+70h] [rbp-90h]
  _DWORD *v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v71; // [rsp+C0h] [rbp-40h] BYREF
  int v72; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-20h]
  __int64 v74; // [rsp+E8h] [rbp-18h]
  int v75; // [rsp+F4h] [rbp-Ch]
  _DWORD v76[148]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v77[20]; // [rsp+350h] [rbp+250h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v66 = a5;
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  v68 = a4;
  v69 = a3;
  CurrentMdl = v10->CurrentMdl;
  v63 = a2;
  v67 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
  *(_QWORD *)v61 = v14;
  if ( (int *)a2 == &Ipv4Global )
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
  v22 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v21 + 168);
  if ( v22 == Ipv4AddressScope )
  {
    v23 = *(_DWORD *)v18;
    if ( *(_DWORD *)v18 == -1 )
    {
LABEL_38:
      v24 = 2;
      goto LABEL_17;
    }
    if ( (v23 & 0xF0) != 0xE0 )
    {
      if ( (_WORD)v23 != 0xFEA9 && (_BYTE)v23 != 127 )
      {
        v24 = 14;
        goto LABEL_17;
      }
      goto LABEL_38;
    }
    if ( (v23 & 0xFFFFFF) == 0xE0 )
    {
      v24 = 2;
    }
    else if ( (_WORD)v23 == 0xFFEF )
    {
      v24 = 4;
    }
    else
    {
      v24 = 14;
      if ( (_BYTE)v23 == 0xEF )
        v24 = 5;
    }
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(char *, __int64))v22)(v18, 2LL);
  }
LABEL_17:
  if ( v24 == 14 )
    goto LABEL_18;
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
      goto LABEL_18;
    }
  }
  else if ( *v18 == 127 )
  {
    goto LABEL_18;
  }
  if ( v24 <= 1 )
  {
    v43 = v14 + 2;
  }
  else if ( v24 >= 14 )
  {
    v43 = *(_DWORD **)v14;
  }
  else
  {
    v43 = &v14[v24 + 192];
  }
  v20 = *v43 & 0xFFFFFFF;
LABEL_18:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v18;
  v25 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 32) = v25;
  v26 = *(_QWORD *)(a1 + 208);
  v65 = v25;
  if ( *(_DWORD *)(v26 + 24) == 1 )
    v27 = *(_DWORD *)(v26 + 156);
  else
    v27 = 0;
  *(_DWORD *)(a1 + 40) = v27;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v28 = 0;
  else
    v28 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  v29 = *(_BYTE *)(a1 + 16) & 1;
  *(_DWORD *)(a1 + 64) = v28;
  v59 = v29;
  v30 = v63;
  *(_QWORD *)(a1 + 72) = 0LL;
  v31 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v60 = *(_DWORD *)(v30 + 24);
  v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v62[0] = v32;
  v33 = *v32;
  if ( *v32 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v35 = v62[0] + 32LL;
  }
  else if ( v33 )
  {
    if ( v33 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v35 = (__int64)(v32 + 4);
    }
    else
    {
      if ( v33 != 3 )
        goto LABEL_25;
      ++v32[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v35 = (__int64)(v32 + 14);
    }
  }
  else
  {
    *v32 = 3;
    v64 = v32 + 14;
    memset(v32 + 14, 0, 0x30uLL);
    memset((void *)(v62[0] + 8LL), 0, 0x30uLL);
    *(_DWORD *)(v62[0] + 104LL) = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v35 = (__int64)v64;
  }
  *(_QWORD *)(v35 + 32) = DpcTimeCount;
LABEL_25:
  if ( (gWfpPacketQueue & 4) != 0 )
  {
    if ( (unsigned int)WfpIsNextHeaderIPsec(v60, a1, v6) )
    {
      if ( (gWfpPacketQueue & 4) == 0
        || (SecurityContext = IpSecGetSecurityContext(v6)) == 0
        || !(unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
      {
        if ( !IPsecAddRecvPacketToBatchingQueue(v6, v60, v9, *(_DWORD *)(a1 + 44), *(_DWORD *)(*(_QWORD *)v61 + 8LL)) )
        {
          v36 = 3;
          goto LABEL_30;
        }
LABEL_27:
        if ( !v60 || v60 == 4 )
        {
          v36 = ShimIpPacketInV4((_DWORD)v18, v25, v61[0], v28, v59, v31, v9, a1, v6);
LABEL_29:
          *(_DWORD *)(v6 + 136) &= ~0x800000u;
          goto LABEL_30;
        }
        if ( v60 != 41 )
        {
          v36 = 1;
          goto LABEL_29;
        }
        if ( (unsigned int)KfdIsLayerEmpty(2LL) )
        {
LABEL_46:
          v36 = 0;
          goto LABEL_29;
        }
        v72 = 4097;
        v73 = 0LL;
        v74 = 0LL;
        memset(v76, 0, sizeof(v76));
        v76[10] = v9;
        v76[0] = 2052;
        v49 = **(_DWORD ***)v61;
        v50 = ***(_DWORD ***)v61;
        v76[1] |= 1u;
        v76[20] = v50;
        LOWORD(v62[0]) = 2;
        v62[1] = v77;
        HIDWORD(v62[0]) = 10;
        memset(v77, 0, sizeof(v77));
        LODWORD(v77[4]) = 1;
        LODWORD(v77[6]) = 4;
        LOBYTE(v77[5]) = *(_BYTE *)(v65 + 24);
        v77[7] = *(_QWORD *)(v65 + 8) + 16LL;
        v51 = v59 | 0x400;
        v77[1] = **(_QWORD **)(v65 + 16);
        LODWORD(v77[0]) = 11;
        if ( !v31 )
          v51 = v59;
        LODWORD(v77[2]) = 11;
        LODWORD(v77[13]) = v51;
        v52 = *(_QWORD *)(*(_QWORD *)v61 + 40LL);
        LODWORD(v77[9]) = *(_DWORD *)(*(_QWORD *)v61 + 8LL);
        v77[3] = v18;
        LODWORD(v77[12]) = 3;
        LODWORD(v77[8]) = 3;
        LODWORD(v77[10]) = 3;
        LODWORD(v77[11]) = v28;
        LODWORD(v77[15]) = *(_DWORD *)(v52 + 20);
        LODWORD(v77[14]) = 3;
        LODWORD(v77[17]) = *(_DWORD *)(v52 + 24);
        LODWORD(v77[16]) = 3;
        LODWORD(v77[19]) = *v49;
        v76[70] = *(_DWORD *)(a1 + 20);
        LODWORD(v77[18]) = 3;
        v53 = KfdClassify(2LL, v62, v76, v6, 0LL, &v72);
        if ( v53 )
        {
          WfpReportSysErrorAsNtStatus(v54, "KfdClassify", v53);
          v36 = 1;
        }
        else
        {
          if ( v72 != 4097 )
            goto LABEL_46;
          v55 = v75 & 1;
          v36 = 2 * v55 + 1;
          if ( 2 * v55 )
            goto LABEL_29;
        }
        WfpShimIndicateDiscardGeneral(2LL, (int)v62, (int)v76, v6, 0, (__int64)&v72);
        goto LABEL_29;
      }
    }
  }
  if ( (gWfpPacketQueue & 1) == 0 || !(unsigned int)WfpIsNextHeaderIPsec(v60, a1, v6) )
    goto LABEL_27;
  v47 = injectionHandle;
  if ( (v60 & 0xFFFFFFFB) != 0 )
    v47 = qword_1C01E7278;
  if ( (unsigned __int8)WfpIsInjectedByHandle(v47, v6)
    || WfpQueueRcvPacket(v60, v61[0], v28, v48, BugCheckOnFailure, v6, v58, v9) )
  {
    goto LABEL_27;
  }
  v36 = 3;
LABEL_30:
  v37 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v38 = *v37;
  if ( *v37 == 1 )
  {
    memset(&v71, 0, sizeof(v71));
    KeQueryDpcWatchdogInformation(&v71);
    v39 = v71.DpcTimeCount;
    v40 = 8LL;
LABEL_32:
    v37[v40 + 10] += v39 - v37[v40 + 8];
    goto LABEL_33;
  }
  if ( v38 == 2 )
  {
    v40 = 4LL;
    v39 = MEMORY[0xFFFFF78000000008];
    goto LABEL_32;
  }
  if ( v38 == 3 )
  {
    --v37[26];
    v39 = MEMORY[0xFFFFF78000000008];
    if ( !v37[26] )
      *v37 = 0;
    v40 = 14LL;
    goto LABEL_32;
  }
LABEL_33:
  if ( v36 >= 1 )
  {
    v56 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v56 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v56 & 2) != 0 )
        v56 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_cfc07af1525b3e0331ca56205ad3706a_Traceguids,
                (_DWORD)v18,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v36 == 1 )
    {
      v56 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v56 + 140) = -1073741285;
    }
    else if ( v36 == 2 )
    {
      v41 = v66;
      *(_DWORD *)(a1 + 296) = 11;
      goto LABEL_36;
    }
    LODWORD(v56) = HIDWORD(KeGetPcr()[1].LockArray);
    v41 = v67;
    ++*(_DWORD *)(192 * v56 + *(_QWORD *)(v63 + 18208) + 176);
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v44 = *(_DWORD *)(v6 + 140);
    switch ( v44 )
    {
      case -1073741249:
        v45 = 4;
        break;
      case 1073741862:
        v45 = 256;
        break;
      case -1073741790:
        v45 = 11;
        break;
      case -1073741250:
        v45 = 3;
        break;
      case -1071513340:
        v45 = 9;
        break;
      default:
        v45 = 271;
        break;
    }
    *(_DWORD *)(a1 + 296) = v45;
    if ( v45 == 3 && *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v41 = v68;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
  }
  else
  {
    v41 = v69;
    *(_DWORD *)(v6 + 140) = 261;
  }
LABEL_36:
  result = *(__int64 **)(v41 + 8);
  *result = a1;
  *(_QWORD *)(v41 + 8) = a1;
  return result;
}
