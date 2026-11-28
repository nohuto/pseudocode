/*
 * XREFs of FlpSendPacketsHelper @ 0x1C00684F0
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C0067460 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C0068470 (FlSendPackets.c)
 * Callees:
 *     FlpLogPacketDiscard @ 0x1C00D4788 (FlpLogPacketDiscard.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00D5310 (NetioEtwTraceNblChainOobInfo.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C018B240 (NetioEtwTraceNblOobInfo.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C5044 (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  PNET_BUFFER_LIST *v5; // r14
  __int16 v7; // r10
  unsigned __int8 v8; // r12
  __int64 v9; // r9
  size_t v10; // rsi
  ULONG v11; // edi
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  struct _NET_BUFFER *v16; // rbx
  char *v17; // r12
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  ULONG v20; // edx
  int v21; // r14d
  char *MappedSystemVa; // rax
  char *v23; // rdi
  int v24; // eax
  __int64 v25; // rcx
  __int16 v26; // ax
  int v27; // edx
  int v28; // ecx
  __int16 v29; // bx
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v31; // rbx
  PNET_BUFFER_LIST Alignment; // rdi
  int v33; // r8d
  unsigned int v34; // eax
  int v35; // edx
  int v36; // ebx
  PNET_BUFFER_LIST *i; // rcx
  int v38; // r14d
  PNET_BUFFER_LIST v39; // rsi
  PNET_BUFFER_LIST j; // rdi
  __int64 v41; // rbx
  int v42; // eax
  unsigned int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  struct _NET_BUFFER_LIST *v46; // rax
  ULONG v47; // [rsp+40h] [rbp-68h]
  PNET_BUFFER_LIST *v48; // [rsp+48h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+50h] [rbp-58h] BYREF
  bool v53; // [rsp+C8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v48 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 984);
  v53 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  v47 = 0;
  if ( !a4 )
  {
LABEL_29:
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
    {
      v36 = 9;
      goto LABEL_44;
    }
    v29 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v29 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber + 4) += v11;
    }
    else if ( v29 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 24 * CurrentProcessorNumber + 8) += v11;
    }
    *v5 = 0LL;
    v31 = NetBufferLists[0];
    Alignment = NetBufferLists[0];
    if ( byte_1C020ACB8 < 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(Alignment, 0LL);
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v31, 0, v8);
    return;
  }
  while ( 1 )
  {
    v12 = a4[1];
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) != 0 )
    {
      v41 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v8);
      if ( !v41 )
      {
        v36 = 7;
        goto LABEL_44;
      }
      NetioDereferenceNetBufferList(v12, v8);
      v9 = a1;
      v12 = v41;
      v7 = a3;
      a4[1] = v41;
    }
    v13 = *(_QWORD *)(v12 + 160);
    if ( v13 )
    {
      v33 = (unsigned __int16)v10 << 20;
      if ( (v13 & 0x40000000) != 0 )
      {
        v34 = 0;
        if ( v7 != 2048 )
          v34 = 0x80000000;
        v35 = v13 & 0x400FFFFF | v34 | (v33 + v13) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v35;
        if ( (v34 & 0x3FF00000 | (v33 + (_DWORD)v13) & 0x3FF00000) > 0x8000000 )
        {
LABEL_55:
          v36 = 10;
          goto LABEL_44;
        }
      }
      else
      {
        v35 = *(_QWORD *)(v12 + 160);
      }
      if ( (v35 & 0x40000000) == 0 )
      {
        v42 = v35 ^ (v35 ^ (v33 + v35)) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v42;
        if ( (v42 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_55;
      }
    }
    else
    {
      v14 = *(_QWORD *)(v12 + 320);
      if ( v14 )
      {
        v43 = 0;
        if ( v7 != 2048 )
          v43 = 0x80000000;
        *(_DWORD *)(v12 + 320) = v14 & 0x400FFFFF | v43 | (v14 + ((unsigned __int16)v10 << 20)) & 0x3FF00000;
        if ( (v43 & 0x3FF00000 | ((_DWORD)v14 + ((unsigned __int16)v10 << 20)) & 0x3FF00000) > 0x8000000 )
        {
          v36 = 11;
          goto LABEL_44;
        }
      }
    }
    v15 = *(_DWORD *)(v12 + 144);
    if ( (v15 & 4) != 0 )
      *(_DWORD *)(v12 + 144) = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    v16 = *(struct _NET_BUFFER **)(v12 + 8);
    v17 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 984);
    if ( v16 )
      break;
LABEL_27:
    v27 = *(_DWORD *)(v9 + 68);
    v28 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 1364LL);
    if ( v28 >= 1 )
    {
      if ( v28 <= 2 )
      {
        *(_DWORD *)(v12 + 304) ^= (*(_DWORD *)(v12 + 304) ^ v27) & 0xFFFFFF;
      }
      else if ( v28 == 3 )
      {
        *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v27)) & 0xFFF0;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v48 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL);
    a4 = (_QWORD *)*a4;
    ++v11;
    v8 = a2;
    v47 = v11;
    if ( !a4 )
      goto LABEL_29;
    v9 = a1;
    v7 = a3;
  }
  while ( 1 )
  {
    if ( !(_WORD)v10 )
    {
      v23 = 0LL;
      goto LABEL_18;
    }
    CurrentMdlOffset = v16->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v10 )
      break;
    v16->DataOffset -= v10;
    v16->DataLength += v10;
    v16->CurrentMdlOffset = CurrentMdlOffset - v10;
LABEL_13:
    CurrentMdl = v16->CurrentMdl;
    v20 = v16->CurrentMdlOffset;
    v21 = *(unsigned __int8 *)(v4 + 985);
    if ( CurrentMdl->ByteCount - v20 < (unsigned int)v10
      || ((CurrentMdl->MdlFlags & 5) == 0
        ? (char *)(MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u),
                   v20 = v16->CurrentMdlOffset,
                   v7 = a3)
        : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
          (v23 = &MappedSystemVa[v20], ((v21 - 1) & (unsigned int)v23) != 0) || !v23) )
    {
      v36 = 5;
      goto LABEL_44;
    }
LABEL_18:
    if ( v17 )
    {
      memmove(v23, v17, v10);
      v7 = a3;
    }
    else
    {
      v24 = *(_DWORD *)(v4 + 216);
      v17 = v23;
      v25 = a4[2];
      if ( v24 )
      {
        if ( v24 == 9 )
          goto LABEL_68;
        if ( v24 == 15 )
        {
          v45 = Fl6tpDlAddressBlockPool;
          if ( v7 == 2048 )
            v45 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v12, v45, *(unsigned __int8 *)(v4 + 986), a4[2]);
          v7 = a3;
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          goto LABEL_22;
        }
        if ( v24 > 17 && v24 <= 19 )
        {
LABEL_68:
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          v44 = 512;
          if ( v7 != 2048 )
            v44 = 1024;
          *(_DWORD *)(v12 + 128) |= v44;
        }
      }
      else
      {
        *(_DWORD *)v23 = *(_DWORD *)v25;
        *((_WORD *)v23 + 2) = *(_WORD *)(v25 + 4);
        *(_DWORD *)(v23 + 6) = *(_DWORD *)(v4 + 1300);
        *((_WORD *)v23 + 5) = *(_WORD *)(v4 + 1304);
        v26 = __ROR2__(v7, 8);
        if ( (_DWORD)v10 == 14 )
        {
          *((_WORD *)v23 + 6) = v26;
        }
        else
        {
          *(_DWORD *)(v23 + 14) = 240298;
          *((_WORD *)v23 + 9) = 0;
          *((_WORD *)v23 + 10) = v26;
        }
      }
    }
LABEL_22:
    if ( v53 )
      *((_WORD *)v23 + 6) = __ROR2__(*((_WORD *)&v16->NetBufferHeader.Link + 12) - v10, 8);
    if ( (_WORD)v10 )
    {
      v16 = (struct _NET_BUFFER *)v16->Link.Alignment;
      if ( v16 )
        continue;
    }
    v5 = v48;
    v9 = a1;
    v11 = v47;
    goto LABEL_27;
  }
  if ( NdisRetreatNetBufferDataStart(v16, v10, 0, NetioAllocateMdl) >= 0 )
  {
    v7 = a3;
    goto LABEL_13;
  }
  v36 = 4;
LABEL_44:
  for ( i = v48; a4; a4 = (_QWORD *)*a4 )
  {
    v46 = (struct _NET_BUFFER_LIST *)a4[1];
    *i = v46;
    i = &v46->Next;
  }
  *i = 0LL;
  v38 = 0;
  v39 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL);
    j->Status = -1073741670;
    ++v38;
  }
  FlpLogPacketDiscard(v4, (_DWORD)v39, 0, v38, v36, 0, -536854524);
  NetioEtwTraceNblChainOobInfo(v39, 0LL);
  NetioDereferenceNetBufferListChain(v39, a2);
}
