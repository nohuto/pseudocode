/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C007A95C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C006AC5C (IppCreateClonePacket.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C0091C10 (IppCopyNetBufferListInfo.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0ppqq @ 0x1C0188FF0 (McTemplateK0ppqq.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // r15d
  _BYTE *v7; // r15
  __int64 v8; // rdi
  __int64 v10; // r14
  unsigned __int128 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  char v17; // al
  __int64 v18; // rax
  unsigned __int8 v19; // bp
  __int64 ClonePacket; // rax
  int v21; // edx
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  char *v27; // rax
  char *v28; // rbx
  __int16 v29; // ax
  __int64 v30; // rcx
  __int64 v31; // rcx

  v3 = *(_DWORD *)(a1 + 48);
  if ( (char *)a2 == &Ipv4Global )
  {
    v7 = *(_BYTE **)(a1 + 272);
    if ( v7 && (unsigned __int8)(v7[9] - 50) <= 1u )
    {
      v19 = 4 * (*v7 & 0xF);
      ClonePacket = IppCreateClonePacket(a1, a2);
      v8 = ClonePacket;
      if ( ClonePacket )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC92 < 0 )
          McTemplateK0ppqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v21,
            v22,
            *(_QWORD *)(a1 + 8),
            *(_QWORD *)(ClonePacket + 8),
            *(_WORD *)(a1 + 104),
            *(_WORD *)(a2 + 28));
        v24 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 72) = 0LL;
        if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v24 + 8), v19, 0) >= 0 )
        {
          v25 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
          v26 = *(_QWORD *)(v25 + 8);
          if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
            v27 = *(char **)(v26 + 24);
          else
            v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
          v28 = &v27[*(unsigned int *)(v25 + 16)];
          memmove(v28, v7, v19);
          v28[9] = *(_BYTE *)(a1 + 44);
          v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 24LL);
          *((_WORD *)v28 + 5) = 0;
          *((_WORD *)v28 + 1) = __ROR2__(v29, 8);
          v30 = *(_QWORD *)(v8 + 8);
          *(_BYTE *)(v8 + 177) &= ~0x80u;
          *(_QWORD *)(v8 + 272) = v28;
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v30 + 8), v19);
          *(_DWORD *)(v8 + 48) = v19;
          if ( a3 )
          {
            IppCopyNetBufferListInfo(*(_QWORD *)(v8 + 8), *(_QWORD *)(a1 + 8));
            IppCompleteAndFreePacketList(a1, 0);
          }
          return v8;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        if ( a3 )
          IppCompleteAndFreePacketList(a1, 0);
        v23 = v8;
      }
      else
      {
        if ( !a3 )
          return 0LL;
        v23 = a1;
      }
      IppCompleteAndFreePacketList(v23, 0);
      return 0LL;
    }
    v3 = *(_DWORD *)(a1 + 48);
  }
  if ( a3 )
  {
    v8 = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v8;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v3, 0LL);
  v10 = *(_QWORD *)(a1 + 8);
  v12 = NetioAllocateAndReferenceCloneNetBufferList(v10, 0LL);
  if ( v12 )
  {
    *(_QWORD *)&v11 = FsbAllocate(*(_QWORD *)(a2 + 18112), *((_QWORD *)&v11 + 1));
    v8 = v11;
    if ( (_QWORD)v11 )
    {
      v14 = 2LL;
      v15 = (_OWORD *)a1;
      *((_QWORD *)&v11 + 1) = 2LL;
      do
      {
        *(_OWORD *)v11 = *v15;
        *(_OWORD *)(v11 + 16) = v15[1];
        *(_OWORD *)(v11 + 32) = v15[2];
        *(_OWORD *)(v11 + 48) = v15[3];
        *(_OWORD *)(v11 + 64) = v15[4];
        *(_OWORD *)(v11 + 80) = v15[5];
        *(_OWORD *)(v11 + 96) = v15[6];
        *(_QWORD *)&v11 = v11 + 128;
        v16 = v15[7];
        v15 += 8;
        *(_OWORD *)(v11 - 16) = v16;
        --*((_QWORD *)&v11 + 1);
      }
      while ( *((_QWORD *)&v11 + 1) );
      *(_OWORD *)v11 = *v15;
      *(_OWORD *)(v11 + 16) = v15[1];
      *(_OWORD *)(v11 + 32) = v15[2];
      *(_OWORD *)(v11 + 48) = v15[3];
      if ( *(_QWORD *)(a1 + 240) == a1 + 224 )
        *(_QWORD *)(v8 + 240) = v8 + 224;
      *(_BYTE *)(v8 + 177) |= 1u;
      v17 = *(_BYTE *)(v8 + 176);
      *(_QWORD *)v8 = 0LL;
      if ( (v17 & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v8 + 200);
        if ( v13 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 80));
          v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
          *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v8 + 176) = *(_BYTE *)(v8 + 176) & 0x9F | 0x20;
          goto LABEL_17;
        }
        v31 = *(_QWORD *)(v8 + 216);
        if ( !v31 )
          goto LABEL_17;
        CarAcquireCacheAwareReference(*(_QWORD *)(v31 + 32), 1);
      }
      else
      {
        *(_QWORD *)(v8 + 200) = 0LL;
        *(_BYTE *)(v8 + 176) = v17 & 0xDF;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 216) + 4LL));
      }
      *(_BYTE *)(v8 + 176) |= 0x40u;
LABEL_17:
      v18 = *(_QWORD *)(v8 + 208);
      if ( v18 )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          v13 = *(_QWORD *)(v18 + 32);
          DWORD2(v11) = *(_DWORD *)(v13 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v13 + DWORD2(v11)), v14) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), v14);
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
        }
        *(_BYTE *)(v8 + 176) |= 0x80u;
      }
      *(_DWORD *)(v12 + 136) |= *(_DWORD *)(v10 + 136) & 0x41000000;
      *(_QWORD *)(v8 + 8) = v12;
      goto LABEL_23;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    NetioDereferenceNetBufferList(v12, 0LL);
    v8 = 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    v8 = 0LL;
  }
LABEL_23:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC92 < 0 )
    McTemplateK0ppqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      DWORD2(v11),
      v13,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v8 + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v3);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 72) = 0LL;
    NetioAdvanceNetBufferList(*(_QWORD *)(v8 + 8), v3);
    *(_DWORD *)(v8 + 48) = v3;
    return v8;
  }
  return 0LL;
}
