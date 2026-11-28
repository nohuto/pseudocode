/*
 * XREFs of FlpSendPacketsHelper @ 0x1C0011FC0
 * Callers:
 *     FlSendPackets @ 0x1C0011F50 (FlSendPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0033EE8 (Fl48pSendArpPacket.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpTraceNblChainOobInfo @ 0x1C01A9514 (FlpTraceNblChainOobInfo.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01A96B0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *v5; // rsi
  __int16 v6; // r10
  _QWORD *v7; // r15
  unsigned __int8 v8; // r13
  size_t v9; // r14
  __int64 v10; // r8
  ULONG v11; // r12d
  __int64 v12; // rbp
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // ecx
  struct _NET_BUFFER *Alignment; // rdi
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
  __int64 v30; // r8
  __int64 v31; // r9
  struct _NET_BUFFER_LIST *v32; // rdi
  int v33; // edx
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // ecx
  __int64 v37; // rdi
  int v38; // eax
  NDIS_STATUS v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  PDEVICE_OBJECT v42; // rcx
  __int64 v43; // rdx
  PNET_BUFFER_LIST *i; // rcx
  struct _NET_BUFFER_LIST *v45; // rax
  PNET_BUFFER_LIST v46; // rdi
  PNET_BUFFER_LIST j; // rbx
  char *v48; // [rsp+30h] [rbp-68h]
  PNET_BUFFER_LIST *v49; // [rsp+38h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+40h] [rbp-58h] BYREF
  bool v54; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  v49 = NetBufferLists;
  v6 = a3;
  NetBufferLists[0] = 0LL;
  v7 = a4;
  v8 = a2;
  LODWORD(v9) = *(unsigned __int8 *)(v4 + 984);
  v10 = a1;
  v54 = (_DWORD)v9 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  if ( !a4 )
  {
LABEL_28:
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
    {
      v28 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v28 == 2 )
      {
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 4) += v11;
      }
      else if ( v28 == 23 )
      {
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber + 8) += v11;
      }
      *v5 = 0LL;
      v32 = NetBufferLists[0];
      if ( (dword_1C01E9F18 & 0x100) != 0 )
        FlpTraceNblChainOobInfo(NetBufferLists[0], 0LL, v30, v31);
      NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v32, 0, v8);
      return;
    }
    v42 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
    {
      goto LABEL_83;
    }
    v43 = 18LL;
LABEL_82:
    WPP_SF_d(*((_QWORD *)v42 + 3), v43, &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids, *(unsigned int *)(v4 + 936));
    goto LABEL_83;
  }
  while ( 1 )
  {
    v12 = v7[1];
    v13 = 2048LL;
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) == 0 )
      goto LABEL_5;
    v37 = NetioAllocateAndReferenceCloneNetBufferList(v7[1], v8, v10, 2048LL);
    if ( !v37 )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
      {
        break;
      }
      v43 = 16LL;
      goto LABEL_82;
    }
    NetioDereferenceNetBufferList(v12, v8);
    v10 = a1;
    v6 = a3;
    v13 = 2048LL;
    v7[1] = v37;
    v12 = v37;
LABEL_5:
    v14 = *(_QWORD *)(v12 + 160);
    if ( !v14 )
      goto LABEL_6;
    v33 = (unsigned __int16)v9 << 20;
    if ( (v14 & 0x40000000) == 0 )
    {
      v36 = *(_QWORD *)(v12 + 160);
      goto LABEL_41;
    }
    v34 = v14 ^ (v14 ^ (v33 + v14)) & 0x3FF00000;
    v35 = 0x80000000;
    if ( v6 == 2048 )
      v35 = 0;
    v36 = v35 | v34 & 0x7FFFFFFF;
    *(_DWORD *)(v12 + 160) = v36;
    if ( (v36 & 0x3FF00000u) > 0x8000000 )
      break;
LABEL_41:
    if ( (v36 & 0x40000000) == 0 )
    {
      v38 = v36 ^ (v36 ^ (v36 + v33)) & 0x3FF00000;
      *(_DWORD *)(v12 + 160) = v38;
      if ( (v38 & 0x3FF00000u) > 0x8000000 )
        break;
    }
LABEL_6:
    v15 = *(_DWORD *)(v12 + 144);
    if ( (v15 & 4) != 0 )
      *(_DWORD *)(v12 + 144) = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
    Alignment = *(struct _NET_BUFFER **)(v12 + 8);
    v13 = 0LL;
    v9 = *(unsigned __int8 *)(v4 + 984);
    v48 = 0LL;
    if ( Alignment )
    {
      while ( 1 )
      {
        if ( (_WORD)v9 )
        {
          CurrentMdlOffset = Alignment->CurrentMdlOffset;
          if ( CurrentMdlOffset < (unsigned int)v9 )
          {
            v39 = NdisRetreatNetBufferDataStart(Alignment, v9, 0, NetioAllocateMdl);
            v10 = (unsigned int)v39;
            if ( v39 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  17LL,
                  &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
                  *(unsigned int *)(v4 + 936),
                  v39);
              }
              goto LABEL_83;
            }
            v13 = (__int64)v48;
            v6 = a3;
          }
          else
          {
            Alignment->DataOffset -= v9;
            Alignment->DataLength += v9;
            Alignment->CurrentMdlOffset = CurrentMdlOffset - v9;
          }
          CurrentMdl = Alignment->CurrentMdl;
          v19 = Alignment->CurrentMdlOffset;
          v20 = *(unsigned __int8 *)(v4 + 985);
          if ( CurrentMdl->ByteCount - v19 < (unsigned int)v9 )
            goto LABEL_83;
          if ( (CurrentMdl->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
            v19 = Alignment->CurrentMdlOffset;
            v13 = (__int64)v48;
            v6 = a3;
          }
          v22 = &MappedSystemVa[v19];
          if ( ((v20 - 1) & (unsigned int)v22) != 0 || !v22 )
            goto LABEL_83;
        }
        else
        {
          v22 = 0LL;
        }
        if ( v13 )
        {
          memmove(v22, (const void *)v13, v9);
          v13 = (__int64)v48;
          v6 = a3;
        }
        else
        {
          v23 = *(_DWORD *)(v4 + 216);
          v13 = (__int64)v22;
          v24 = v7[2];
          v48 = v22;
          if ( v23 )
          {
            if ( v23 == 9 )
              goto LABEL_58;
            if ( v23 == 15 )
            {
              v41 = Fl6tpDlAddressBlockPool;
              if ( v6 == 2048 )
                v41 = Fl4tpDlAddressBlockPool;
              FltAllocateAndCopyDlAddressForNblHelper(v12, v41, *(unsigned __int8 *)(v4 + 986), v24);
              v6 = a3;
              v13 = (__int64)v22;
              *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
              goto LABEL_21;
            }
            if ( v23 > 17 && v23 <= 19 )
            {
LABEL_58:
              *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v6, 8);
              v40 = 512;
              if ( v6 != 2048 )
                v40 = 1024;
              *(_DWORD *)(v12 + 128) |= v40;
            }
          }
          else
          {
            *(_DWORD *)v22 = *(_DWORD *)v24;
            *((_WORD *)v22 + 2) = *(_WORD *)(v24 + 4);
            *(_DWORD *)(v22 + 6) = *(_DWORD *)(v4 + 1272);
            *((_WORD *)v22 + 5) = *(_WORD *)(v4 + 1276);
            v25 = __ROR2__(v6, 8);
            if ( (_DWORD)v9 == 14 )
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
        if ( v54 )
          *((_WORD *)v22 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
        if ( (_WORD)v9 )
        {
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          if ( Alignment )
            continue;
        }
        v8 = a2;
        v5 = v49;
        v10 = a1;
        break;
      }
    }
    v26 = *(_DWORD *)(v10 + 68);
    v27 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 1336LL);
    if ( v27 >= 1 )
    {
      if ( v27 <= 2 )
      {
        *(_DWORD *)(v12 + 304) ^= (*(_DWORD *)(v12 + 304) ^ v26) & 0xFFFFFF;
      }
      else if ( v27 == 3 )
      {
        *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v26)) & 0xFFF0;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v49 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL, v10, v13);
    v7 = (_QWORD *)*v7;
    ++v11;
    if ( !v7 )
      goto LABEL_28;
    v10 = a1;
    v6 = a3;
  }
LABEL_83:
  for ( i = v49; v7; v7 = (_QWORD *)*v7 )
  {
    v45 = (struct _NET_BUFFER_LIST *)v7[1];
    *i = v45;
    i = &v45->Next;
  }
  *i = 0LL;
  v46 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL, v10, v13);
    j->Status = -1073741670;
  }
  if ( (dword_1C01E9F18 & 0x100) != 0 )
    FlpTraceNblChainOobInfo(v46, 0LL, v10, v13);
  NetioDereferenceNetBufferListChain(v46, a2, v10, v13);
}
