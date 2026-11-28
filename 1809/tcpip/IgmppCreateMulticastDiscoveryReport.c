/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C00AC100
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0089640 (NetioRestoreNetBuffer.c)
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  USHORT v5; // di
  int v6; // r13d
  const IN_ADDR *v8; // r14
  const IN_ADDR *v11; // r12
  __int64 NetBuffer; // rax
  struct _NET_BUFFER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rdx
  IN_ADDR *v19; // r15
  __int16 v20; // bp
  unsigned int v21; // r13d
  char *v22; // rcx
  unsigned int v23; // r13d
  ULONG v24; // eax
  unsigned int v25; // r14d
  unsigned int DataLength; // r13d
  bool v27; // zf
  PMDL v28; // rbp
  __int64 CurrentMdlOffset; // rdx
  char *v30; // rcx
  unsigned int v31; // ebx
  unsigned __int16 v32; // ax
  int v33; // edx
  unsigned int v34; // ecx
  __int64 result; // rax
  char *v36; // rax
  const IN_ADDR *v37; // rax
  unsigned int v38; // [rsp+40h] [rbp-48h]
  char v40; // [rsp+A0h] [rbp+18h]

  S_addr = a3[2].S_un.S_addr;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 752);
  v8 = a3;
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
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids);
    }
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(NetBuffer + 16);
  if ( v14 >= a2 )
  {
    v13->DataOffset -= a2;
    v13->DataLength += a2;
    v13->CurrentMdlOffset = v14 - a2;
  }
  else if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int16 *)(a1 + 122) + 20, NetioAllocateMdl) < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_6dd397def7f53754c1f13668fa4e3be6_Traceguids);
    }
LABEL_34:
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  v15 = *(_QWORD *)a4;
  if ( !*(_QWORD *)a4 )
  {
    v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v15 = v16;
    if ( v16 )
    {
      *(_QWORD *)a4 = v16;
      goto LABEL_10;
    }
    NetioRestoreNetBuffer(v13);
    goto LABEL_34;
  }
LABEL_10:
  v13->Link.Alignment = *(_QWORD *)(v15 + 8);
  *(_QWORD *)(v15 + 8) = v13;
  CurrentMdl = v13->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v19 = (IN_ADDR *)&MappedSystemVa[v13->CurrentMdlOffset];
  *(_QWORD *)&v19->S_un.S_un_b.s_b1 = 0LL;
  if ( v6 == 3 )
  {
    v20 = 0;
    v21 = 8;
    v19->S_un.S_un_b.s_b1 = 34;
    do
    {
      v22 = (char *)(&v19->S_un.S_un_b.s_b1 + v21);
      v23 = v21 + 8;
      ++v20;
      *(_QWORD *)v22 = 0LL;
      *v22 = v8[2].S_un.S_un_b.s_b1;
      *((_WORD *)v22 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
      *((IN_ADDR *)v22 + 1) = v8[4];
      memmove(&v19->S_un.S_un_b.s_b1 + v23, &v8[5], 4LL * v8[3].S_un.S_addr);
      v24 = v8[3].S_un.S_addr;
      v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
      v21 = v23 + 4 * v24;
    }
    while ( v8 );
    v25 = 0;
    v19[1].S_un.S_un_w.s_w2 = __ROR2__(v20, 8);
    DataLength = v13->DataLength;
    v27 = DataLength == 0;
    v28 = v13->CurrentMdl;
    CurrentMdlOffset = v13->CurrentMdlOffset;
    v40 = 0;
    while ( 1 )
    {
      v38 = CurrentMdlOffset;
      if ( v27 )
        break;
      if ( (v28->MdlFlags & 5) != 0 )
      {
        v30 = (char *)v28->MappedSystemVa;
      }
      else
      {
        v36 = (char *)MmMapLockedPagesSpecifyCache(v28, 0, MmCached, 0LL, 0, 0x40000000u);
        CurrentMdlOffset = v38;
        v30 = v36;
      }
      if ( !v30 )
        goto LABEL_28;
      v31 = DataLength;
      if ( v28->ByteCount - (int)CurrentMdlOffset <= DataLength )
        v31 = v28->ByteCount - CurrentMdlOffset;
      v32 = tcpxsum(0LL, &v30[CurrentMdlOffset], v31);
      v33 = v32;
      if ( (v40 & 1) != 0 )
        v33 = ((unsigned __int8)v32 << 8) + HIBYTE(v32);
      v28 = v28->Next;
      v25 += v33;
      CurrentMdlOffset = 0LL;
      v40 += v31;
      DataLength -= v31;
      v27 = DataLength == 0;
    }
    v34 = ((unsigned int)((unsigned __int16)v25 + HIWORD(v25)) >> 16) + (unsigned __int16)v25 + HIWORD(v25);
    if ( v34 != 0xFFFF )
      LOWORD(v34) = ~(_WORD)v34;
    v5 = v34;
  }
  else
  {
    if ( v6 == 2 )
    {
      v37 = v19 + 1;
      if ( v8[2].S_un.S_addr != 7 )
        v37 = v11;
      v11 = v37;
      v19->S_un.S_un_b.s_b1 = (v8[2].S_un.S_addr != 7) + 22;
    }
    else
    {
      v11 = v19 + 1;
      v19->S_un.S_un_b.s_b1 = 18;
    }
    v19[1] = v8[4];
    v5 = IppChecksumDatagram((_DWORD)v13, v13->DataLength, 0, 0, 0, 0, 0);
  }
LABEL_28:
  v19->S_un.S_un_w.s_w2 = v5;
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
