/*
 * XREFs of FlpSendPacketsHelper @ 0x1C009CD30
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C009B940 (Fl48SendNeighborSolicitation.c)
 *     FlSendPackets @ 0x1C009CCC0 (FlSendPackets.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00BEE10 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00DF0BC (NetioEtwTraceNblChainOobInfo.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0189FD4 (NetioEtwTraceNblOobInfo.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C17F4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *v5; // rsi
  __int16 v7; // r11
  unsigned __int8 v8; // r13
  __int64 v9; // r9
  size_t v10; // r14
  ULONG v11; // r12d
  __int64 v12; // rbp
  __int64 v13; // rcx
  int v14; // ecx
  struct _NET_BUFFER *v15; // rdi
  char *v16; // r10
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  ULONG v19; // edx
  int v20; // r13d
  char *MappedSystemVa; // rax
  char *v22; // rsi
  int v23; // eax
  __int64 v24; // rcx
  __int16 v25; // ax
  int v26; // edx
  int v27; // ecx
  __int16 v28; // di
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v30; // rdi
  PNET_BUFFER_LIST Alignment; // rsi
  int v32; // r8d
  unsigned int v33; // eax
  int v34; // edx
  char v35; // di
  PNET_BUFFER_LIST *i; // rcx
  char v37; // r14
  PNET_BUFFER_LIST v38; // rbp
  PNET_BUFFER_LIST j; // rsi
  __int64 v40; // rdi
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  struct _NET_BUFFER_LIST *v44; // rax
  char *v45; // [rsp+50h] [rbp-68h]
  PNET_BUFFER_LIST *v46; // [rsp+58h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+60h] [rbp-58h] BYREF
  bool v51; // [rsp+D8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v46 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 984);
  v51 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  if ( !a4 )
  {
LABEL_28:
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
    {
      v35 = 9;
      goto LABEL_43;
    }
    v28 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v28 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber + 4) += v11;
    }
    else if ( v28 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber + 8) += v11;
    }
    *v5 = 0LL;
    v30 = NetBufferLists[0];
    Alignment = NetBufferLists[0];
    if ( byte_1C0206F38 < 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(Alignment, 0LL);
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v30, 0, v8);
    return;
  }
  while ( 1 )
  {
    v12 = a4[1];
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) != 0 )
    {
      v40 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v8);
      if ( !v40 )
      {
        v35 = 7;
        goto LABEL_43;
      }
      NetioDereferenceNetBufferList(v12, v8);
      v9 = a1;
      v12 = v40;
      v7 = a3;
      a4[1] = v40;
    }
    v13 = *(_QWORD *)(v12 + 160);
    if ( v13 )
    {
      v32 = (unsigned __int16)v10 << 20;
      if ( (v13 & 0x40000000) != 0 )
      {
        v33 = 0;
        if ( v7 != 2048 )
          v33 = 0x80000000;
        v34 = v13 & 0x400FFFFF | v33 | (v32 + v13) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v34;
        if ( (v33 & 0x3FF00000 | (v32 + (_DWORD)v13) & 0x3FF00000) > 0x8000000 )
        {
LABEL_57:
          v35 = 10;
          goto LABEL_43;
        }
      }
      else
      {
        v34 = *(_QWORD *)(v12 + 160);
      }
      if ( (v34 & 0x40000000) == 0 )
      {
        v41 = v34 ^ (v34 ^ (v32 + v34)) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v41;
        if ( (v41 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_57;
      }
    }
    v14 = *(_DWORD *)(v12 + 144);
    if ( (v14 & 4) != 0 )
      *(_DWORD *)(v12 + 144) = v14 ^ (v14 ^ (v14 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    v15 = *(struct _NET_BUFFER **)(v12 + 8);
    v16 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 984);
    v45 = 0LL;
    if ( v15 )
      break;
LABEL_26:
    v26 = *(_DWORD *)(v9 + 68);
    v27 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 1336LL);
    if ( v27 >= 1 )
    {
      if ( v27 <= 2 )
      {
        *(_DWORD *)(v12 + 304) ^= (v26 ^ *(_DWORD *)(v12 + 304)) & 0xFFFFFF;
      }
      else if ( v27 == 3 )
      {
        *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v26)) & 0xFFF0;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v46 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL);
    a4 = (_QWORD *)*a4;
    ++v11;
    if ( !a4 )
      goto LABEL_28;
    v9 = a1;
    v7 = a3;
  }
  while ( 1 )
  {
    if ( !(_WORD)v10 )
    {
      v22 = 0LL;
      goto LABEL_17;
    }
    CurrentMdlOffset = v15->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v10 )
      break;
    v15->DataOffset -= v10;
    v15->DataLength += v10;
    v15->CurrentMdlOffset = CurrentMdlOffset - v10;
LABEL_12:
    CurrentMdl = v15->CurrentMdl;
    v19 = v15->CurrentMdlOffset;
    v20 = *(unsigned __int8 *)(v4 + 985);
    if ( CurrentMdl->ByteCount - v19 < (unsigned int)v10
      || ((CurrentMdl->MdlFlags & 5) == 0
        ? (char *)(MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u),
                   v19 = v15->CurrentMdlOffset,
                   v16 = v45,
                   v7 = a3)
        : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
          (v22 = &MappedSystemVa[v19], ((v20 - 1) & (unsigned int)v22) != 0) || !v22) )
    {
      v35 = 5;
      goto LABEL_43;
    }
LABEL_17:
    if ( v16 )
    {
      memmove(v22, v16, v10);
      v16 = v45;
      v7 = a3;
    }
    else
    {
      v23 = *(_DWORD *)(v4 + 216);
      v16 = v22;
      v24 = a4[2];
      v45 = v22;
      if ( v23 )
      {
        if ( v23 == 9 )
          goto LABEL_66;
        if ( v23 == 15 )
        {
          v43 = Fl6tpDlAddressBlockPool;
          if ( v7 == 2048 )
            v43 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v12, v43, *(unsigned __int8 *)(v4 + 986), v24);
          v7 = a3;
          v16 = v22;
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_21;
        }
        if ( v23 > 17 && v23 <= 19 )
        {
LABEL_66:
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          v42 = 512;
          if ( v7 != 2048 )
            v42 = 1024;
          *(_DWORD *)(v12 + 128) |= v42;
        }
      }
      else
      {
        *(_DWORD *)v22 = *(_DWORD *)v24;
        *((_WORD *)v22 + 2) = *(_WORD *)(v24 + 4);
        *(_DWORD *)(v22 + 6) = *(_DWORD *)(v4 + 1272);
        *((_WORD *)v22 + 5) = *(_WORD *)(v4 + 1276);
        v25 = __ROR2__(v7, 8);
        if ( (_DWORD)v10 == 14 )
        {
          *((_WORD *)v22 + 6) = v25;
        }
        else
        {
          *(_DWORD *)(v22 + 14) = 240298;
          *((_WORD *)v22 + 9) = 0;
          *((_WORD *)v22 + 10) = v25;
        }
      }
    }
LABEL_21:
    if ( v51 )
      *((_WORD *)v22 + 6) = __ROR2__(*((_WORD *)&v15->NetBufferHeader.Link + 12) - v10, 8);
    if ( (_WORD)v10 )
    {
      v15 = (struct _NET_BUFFER *)v15->Link.Alignment;
      if ( v15 )
        continue;
    }
    v8 = a2;
    v5 = v46;
    v9 = a1;
    goto LABEL_26;
  }
  if ( NdisRetreatNetBufferDataStart(v15, v10, 0, NetioAllocateMdl) >= 0 )
  {
    v16 = v45;
    v7 = a3;
    goto LABEL_12;
  }
  v35 = 4;
LABEL_43:
  for ( i = v46; a4; a4 = (_QWORD *)*a4 )
  {
    v44 = (struct _NET_BUFFER_LIST *)a4[1];
    *i = v44;
    i = &v44->Next;
  }
  *i = 0LL;
  v37 = 0;
  v38 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL);
    j->Status = -1073741670;
    ++v37;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL),
      *(_DWORD *)(v4 + 936),
      v37,
      v35,
      0);
  NetioEtwTraceNblChainOobInfo(v38, 0LL);
  NetioDereferenceNetBufferListChain(v38, a2);
}
