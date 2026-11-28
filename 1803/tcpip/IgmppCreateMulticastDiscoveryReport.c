/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C0077D10
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C006FCE0 (NetioRestoreNetBuffer.c)
 *     IppChecksumDatagram @ 0x1C008C2A4 (IppChecksumDatagram.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  USHORT v4; // di
  ULONG S_addr; // eax
  const IN_ADDR *v7; // rsi
  __int16 v10; // r13
  const IN_ADDR *v11; // r12
  __int64 NetBuffer; // rax
  __int64 v13; // r9
  struct _NET_BUFFER *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rdx
  IN_ADDR *v20; // r15
  const IN_ADDR *v21; // rax
  ULONG v22; // eax
  unsigned int v23; // esi
  unsigned int DataLength; // r13d
  bool v25; // zf
  PMDL v26; // rbp
  __int64 CurrentMdlOffset; // rdx
  unsigned int v28; // ecx
  __int64 result; // rax
  char *v30; // rax
  unsigned int v31; // ebx
  unsigned __int16 v32; // ax
  unsigned int v33; // ebp
  char *v34; // rcx
  unsigned int v35; // ebp
  ULONG v36; // eax
  unsigned int v37; // [rsp+40h] [rbp-48h]
  int v39; // [rsp+A0h] [rbp+18h]
  char v40; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  v39 = *(_DWORD *)(a1 + 752);
  S_addr = a3[2].S_un.S_addr;
  v7 = a3;
  v10 = 0;
  if ( S_addr == 7 )
  {
    v11 = a3 + 4;
  }
  else
  {
    v11 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v11 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v14 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids);
    }
    return 3221225626LL;
  }
  v15 = *(_DWORD *)(NetBuffer + 16);
  if ( v15 >= a2 )
  {
    v14->DataOffset -= a2;
    v14->DataLength += a2;
    v14->CurrentMdlOffset = v15 - a2;
  }
  else if ( NdisRetreatNetBufferDataStart(v14, a2, *(unsigned __int16 *)(a1 + 122) + 20, NetioAllocateMdl) < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_e3c0293540ea3a815f4fa24b382307a5_Traceguids);
    }
LABEL_41:
    NetioFreeNetBuffer(v14, 0LL);
    return 3221225626LL;
  }
  v16 = *(_QWORD *)a4;
  if ( !*(_QWORD *)a4 )
  {
    v17 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v16 = v17;
    if ( v17 )
    {
      *(_QWORD *)a4 = v17;
      goto LABEL_9;
    }
    NetioRestoreNetBuffer(v14);
    goto LABEL_41;
  }
LABEL_9:
  v14->Link.Alignment = *(_QWORD *)(v16 + 8);
  *(_QWORD *)(v16 + 8) = v14;
  CurrentMdl = v14->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v20 = (IN_ADDR *)&MappedSystemVa[v14->CurrentMdlOffset];
  if ( v39 == 3 )
  {
    *(_QWORD *)&v20->S_un.S_un_b.s_b1 = 0LL;
    v20->S_un.S_un_b.s_b1 = 34;
    v33 = 8;
    do
    {
      v34 = (char *)(&v20->S_un.S_un_b.s_b1 + v33);
      v35 = v33 + 8;
      ++v10;
      *(_QWORD *)v34 = 0LL;
      *v34 = v7[2].S_un.S_un_b.s_b1;
      *((_WORD *)v34 + 1) = __ROR2__(v7[3].S_un.S_un_w.s_w1, 8);
      *((IN_ADDR *)v34 + 1) = v7[4];
      memmove(&v20->S_un.S_un_b.s_b1 + v35, &v7[5], 4LL * v7[3].S_un.S_addr);
      v36 = v7[3].S_un.S_addr;
      v7 = *(const IN_ADDR **)&v7->S_un.S_un_b.s_b1;
      v33 = v35 + 4 * v36;
    }
    while ( v7 );
    v20[1].S_un.S_un_w.s_w2 = __ROR2__(v10, 8);
    v4 = IppChecksumDatagram((_DWORD)v14, v14->DataLength, 0, 0, 0, 0, 0);
  }
  else
  {
    *(_QWORD *)&v20->S_un.S_un_b.s_b1 = 0LL;
    if ( v39 == 2 )
    {
      v21 = v20 + 1;
      if ( v7[2].S_un.S_addr != 7 )
        v21 = v11;
      v11 = v21;
      v20->S_un.S_un_b.s_b1 = (v7[2].S_un.S_addr != 7) + 22;
    }
    else
    {
      v11 = v20 + 1;
      v20->S_un.S_un_b.s_b1 = 18;
    }
    v22 = v7[4].S_un.S_addr;
    v23 = 0;
    v20[1].S_un.S_addr = v22;
    DataLength = v14->DataLength;
    v25 = DataLength == 0;
    v26 = v14->CurrentMdl;
    CurrentMdlOffset = v14->CurrentMdlOffset;
    v40 = 0;
    while ( 1 )
    {
      v37 = CurrentMdlOffset;
      if ( v25 )
        break;
      if ( (v26->MdlFlags & 5) != 0 )
      {
        v30 = (char *)v26->MappedSystemVa;
      }
      else
      {
        v30 = (char *)MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000000u);
        CurrentMdlOffset = v37;
      }
      if ( !v30 )
        goto LABEL_21;
      v31 = DataLength;
      if ( v26->ByteCount - (int)CurrentMdlOffset <= DataLength )
        v31 = v26->ByteCount - CurrentMdlOffset;
      v32 = tcpxsum(0LL, &v30[CurrentMdlOffset], v31, v13);
      if ( (v40 & 1) != 0 )
        v23 += ((unsigned __int8)v32 << 8) + HIBYTE(v32);
      else
        v23 += v32;
      v26 = v26->Next;
      v40 += v31;
      DataLength -= v31;
      v25 = DataLength == 0;
      CurrentMdlOffset = 0LL;
    }
    v28 = ((unsigned int)((unsigned __int16)v23 + HIWORD(v23)) >> 16) + (unsigned __int16)v23 + HIWORD(v23);
    if ( v28 != 0xFFFF )
      LOWORD(v28) = ~(_WORD)v28;
    v4 = v28;
  }
LABEL_21:
  v20->S_un.S_un_w.s_w2 = v4;
  *(_WORD *)(a4 + 56) = 2;
  *(_DWORD *)(a4 + 176) = **(_DWORD **)a1;
  *(_DWORD *)(a4 + 120) = *(_DWORD *)(a1 + 8);
  *(SCOPE_ID *)(a4 + 152) = scopeid_unspecified;
  *(_QWORD *)(a4 + 24) = &IgmpSessionState;
  result = 0LL;
  *(_QWORD *)(a4 + 160) = v11;
  *(_WORD *)(a4 + 48) = -1;
  return result;
}
