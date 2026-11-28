/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C0077590
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     ShimIpPacketInV4 @ 0x1C0077A70 (ShimIpPacketInV4.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C0156038 (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C0156060 (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C015671C (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C0187854 (WPP_SF__IPV4__IPV4_.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C02478B0 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rdi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r13
  bool v15; // zf
  __int16 v16; // dx
  __int64 v17; // rax
  char *v18; // r12
  ULONG v19; // ecx
  int v20; // edi
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rax
  int v25; // ecx
  int v26; // eax
  unsigned __int8 v27; // al
  char v28; // r15
  int *v29; // rax
  int v30; // ecx
  __int64 DpcTimeCount; // rcx
  __int64 v32; // rax
  int v33; // esi
  int *v34; // rdi
  int v35; // eax
  ULONG v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 *result; // rax
  _DWORD *v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 SecurityContext; // rax
  HANDLE v45; // rcx
  int v46; // r9d
  int *v47; // rsi
  int v48; // eax
  int v49; // eax
  __int64 v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rcx
  int v53; // eax
  unsigned __int64 v54; // rax
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v57; // [rsp+50h] [rbp-B0h]
  unsigned int v58; // [rsp+54h] [rbp-ACh]
  int v59; // [rsp+58h] [rbp-A8h]
  _QWORD v60[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h]
  _DWORD *v62; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+80h] [rbp-80h]
  __int64 v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A0h] [rbp-60h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v69; // [rsp+C0h] [rbp-40h] BYREF
  int v70; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  int v73; // [rsp+F4h] [rbp-Ch]
  _DWORD v74[148]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v75[20]; // [rsp+350h] [rbp+250h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v64 = a5;
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  v66 = a4;
  v67 = a3;
  CurrentMdl = v10->CurrentMdl;
  v61 = a2;
  v65 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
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
  v22 = (*(__int64 (__fastcall **)(char *))(v21 + 160))(v18);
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
  v63 = v23;
  if ( *(_DWORD *)(v24 + 24) == 1 )
    v25 = *(_DWORD *)(v24 + 160);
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
  v59 = v26;
  v27 = *(_BYTE *)(a1 + 16) & 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  v57 = v27;
  v28 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v58 = *(_DWORD *)(v61 + 24);
  v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v60[0] = v29;
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v32 = v60[0] + 32LL;
  }
  else if ( v30 )
  {
    if ( v30 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v32 = (__int64)(v29 + 4);
    }
    else
    {
      if ( v30 != 3 )
        goto LABEL_19;
      ++v29[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v32 = (__int64)(v29 + 14);
    }
  }
  else
  {
    *v29 = 3;
    v62 = v29 + 14;
    memset(v29 + 14, 0, 0x30uLL);
    memset((void *)(v60[0] + 8LL), 0, 0x30uLL);
    *(_DWORD *)(v60[0] + 104LL) = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v32 = (__int64)v62;
  }
  *(_QWORD *)(v32 + 32) = DpcTimeCount;
LABEL_19:
  if ( (gWfpPacketQueue & 4) != 0 )
  {
    if ( (unsigned int)WfpIsNextHeaderIPsec(v58, a1, v6) )
    {
      if ( (gWfpPacketQueue & 4) == 0
        || (SecurityContext = IpSecGetSecurityContext(v6)) == 0
        || !(unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
      {
        if ( !IPsecAddRecvPacketToBatchingQueue(v6, v58, v9, *(_DWORD *)(a1 + 44), v14[2]) )
        {
          v33 = 3;
          goto LABEL_24;
        }
LABEL_21:
        if ( !v58 || v58 == 4 )
        {
          v33 = ShimIpPacketInV4((_DWORD)v18, v23, (_DWORD)v14, v59, v57, v28, v9, a1, v6);
LABEL_23:
          *(_DWORD *)(v6 + 136) &= ~0x800000u;
          goto LABEL_24;
        }
        if ( v58 != 41 )
        {
          v33 = 1;
          goto LABEL_23;
        }
        if ( (unsigned int)KfdIsLayerEmpty(2LL) )
        {
LABEL_36:
          v33 = 0;
          goto LABEL_23;
        }
        v70 = 4097;
        v71 = 0LL;
        v72 = 0LL;
        memset(v74, 0, sizeof(v74));
        v74[10] = v9;
        v47 = *(int **)v14;
        v74[0] = 2052;
        v48 = *v47;
        v74[1] |= 1u;
        v74[20] = v48;
        LOWORD(v60[0]) = 2;
        v60[1] = v75;
        HIDWORD(v60[0]) = 10;
        memset(v75, 0, sizeof(v75));
        LODWORD(v75[4]) = 1;
        LODWORD(v75[6]) = 4;
        LOBYTE(v75[5]) = *(_BYTE *)(v63 + 24);
        v75[7] = *(_QWORD *)(v63 + 8) + 16LL;
        v49 = v57 | 0x400;
        v75[1] = **(_QWORD **)(v63 + 16);
        v50 = *((_QWORD *)v14 + 5);
        LODWORD(v75[0]) = 11;
        if ( !v28 )
          v49 = v57;
        LODWORD(v75[2]) = 11;
        LODWORD(v75[13]) = v49;
        LODWORD(v75[9]) = v14[2];
        LODWORD(v75[11]) = v59;
        v75[3] = v18;
        LODWORD(v75[12]) = 3;
        LODWORD(v75[8]) = 3;
        LODWORD(v75[10]) = 3;
        LODWORD(v75[15]) = *(_DWORD *)(v50 + 20);
        LODWORD(v75[14]) = 3;
        LODWORD(v75[17]) = *(_DWORD *)(v50 + 24);
        LODWORD(v75[16]) = 3;
        LODWORD(v75[19]) = *v47;
        v74[70] = *(_DWORD *)(a1 + 20);
        LODWORD(v75[18]) = 3;
        v51 = KfdClassify(2LL, v60, v74, v6, 0LL, &v70);
        if ( v51 )
        {
          WfpReportSysErrorAsNtStatus(v52, "KfdClassify", v51);
          v33 = 1;
        }
        else
        {
          if ( v70 != 4097 )
            goto LABEL_36;
          v53 = v73 & 1;
          v33 = 2 * v53 + 1;
          if ( 2 * v53 )
            goto LABEL_23;
        }
        WfpShimIndicateDiscardGeneral(2, (unsigned int)v60, (unsigned int)v74, v6, 0, (__int64)&v70);
        goto LABEL_23;
      }
    }
  }
  if ( (gWfpPacketQueue & 1) == 0 || !(unsigned int)WfpIsNextHeaderIPsec(v58, a1, v6) )
    goto LABEL_21;
  v45 = injectionHandle;
  if ( (v58 & 0xFFFFFFFB) != 0 )
    v45 = qword_1C02042F8;
  if ( (unsigned __int8)WfpIsInjectedByHandle(v45, v6)
    || WfpQueueRcvPacket(v58, (int)v14, v59, v46, BugCheckOnFailure, v6, v56, v9) )
  {
    goto LABEL_21;
  }
  v33 = 3;
LABEL_24:
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( *v34 == 1 )
  {
    memset(&v69, 0, sizeof(v69));
    KeQueryDpcWatchdogInformation(&v69);
    v36 = v69.DpcTimeCount;
    v37 = 18LL;
    v38 = 16LL;
LABEL_26:
    v34[v37] += v36 - v34[v38];
    goto LABEL_27;
  }
  if ( v35 == 2 )
  {
    v37 = 14LL;
    v36 = MEMORY[0xFFFFF78000000008];
    v38 = 12LL;
    goto LABEL_26;
  }
  if ( v35 == 3 )
  {
    --v34[26];
    v36 = MEMORY[0xFFFFF78000000008];
    if ( !v34[26] )
      *v34 = 0;
    v37 = 24LL;
    v38 = 22LL;
    goto LABEL_26;
  }
LABEL_27:
  if ( v33 >= 1 )
  {
    v54 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v54 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v54 & 2) != 0 )
        v54 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_228f7b7035f13d9c13af743a1de650c6_Traceguids,
                (_DWORD)v18,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v33 == 1 )
    {
      v54 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v54 + 140) = -1073741285;
    }
    else if ( v33 == 2 )
    {
      v39 = v64;
      *(_DWORD *)(a1 + 296) = 11;
      goto LABEL_30;
    }
    LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
    v39 = v65;
    ++*(_DWORD *)(192 * v54 + *(_QWORD *)(v61 + 20320) + 176);
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v42 = *(_DWORD *)(v6 + 140);
    switch ( v42 )
    {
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
      case -1071513340:
        v43 = 9;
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
    v39 = v66;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
  }
  else
  {
    v39 = v67;
    *(_DWORD *)(v6 + 140) = 261;
  }
LABEL_30:
  result = *(__int64 **)(v39 + 8);
  *result = a1;
  *(_QWORD *)(v39 + 8) = a1;
  return result;
}
