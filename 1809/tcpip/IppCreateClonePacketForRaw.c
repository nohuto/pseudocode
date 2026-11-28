/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C007A4B0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0ppqq @ 0x1C01877B4 (McTemplateK0ppqq.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // r12d
  _BYTE *v7; // r15
  unsigned __int8 v8; // bp
  __int64 ClonePacket; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rbx
  __int16 v20; // ax
  __int64 v21; // rcx
  __int64 v22; // r14
  unsigned __int128 v23; // rax
  __int64 v24; // rbp
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // r10
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  char v30; // al
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx

  v3 = *(_DWORD *)(a1 + 48);
  if ( (char *)a2 != &Ipv4Global || (v7 = *(_BYTE **)(a1 + 272)) == 0LL || (unsigned __int8)(v7[9] - 50) > 1u )
  {
    if ( a3 )
    {
      v12 = a1;
      *(_QWORD *)(a1 + 72) = 0LL;
      return v12;
    }
    NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v3, 0LL);
    v22 = *(_QWORD *)(a1 + 8);
    v24 = NetioAllocateAndReferenceCloneNetBufferList(v22, 0LL);
    if ( !v24 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_27:
      v12 = 0LL;
LABEL_55:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F32 < 0 )
        McTemplateK0ppqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          DWORD2(v23),
          v25,
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(v12 + 8),
          *(_WORD *)(a1 + 104),
          *(_WORD *)(a2 + 28));
      NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v3);
      if ( !v12 )
        return 0LL;
      v34 = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 72) = 0LL;
      NetioAdvanceNetBufferList(v34, v3);
      *(_DWORD *)(v12 + 48) = v3;
      return v12;
    }
    v26 = FsbAllocate(*(_QWORD *)(a2 + 20216));
    v12 = v26;
    if ( !v26 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      NetioDereferenceNetBufferList(v24, 0LL);
      goto LABEL_27;
    }
    v27 = 2LL;
    v28 = (_OWORD *)v26;
    *((_QWORD *)&v23 + 1) = 2LL;
    *(_QWORD *)&v23 = a1;
    do
    {
      *v28 = *(_OWORD *)v23;
      v28[1] = *(_OWORD *)(v23 + 16);
      v28[2] = *(_OWORD *)(v23 + 32);
      v28[3] = *(_OWORD *)(v23 + 48);
      v28[4] = *(_OWORD *)(v23 + 64);
      v28[5] = *(_OWORD *)(v23 + 80);
      v28[6] = *(_OWORD *)(v23 + 96);
      v28 += 8;
      v29 = *(_OWORD *)(v23 + 112);
      *(_QWORD *)&v23 = v23 + 128;
      *(v28 - 1) = v29;
      --*((_QWORD *)&v23 + 1);
    }
    while ( *((_QWORD *)&v23 + 1) );
    *v28 = *(_OWORD *)v23;
    v28[1] = *(_OWORD *)(v23 + 16);
    v28[2] = *(_OWORD *)(v23 + 32);
    v28[3] = *(_OWORD *)(v23 + 48);
    *((_QWORD *)v28 + 8) = *(_QWORD *)(v23 + 64);
    if ( *(_QWORD *)(a1 + 240) == a1 + 224 )
      *(_QWORD *)(v12 + 240) = v12 + 224;
    *(_BYTE *)(v12 + 177) |= 1u;
    v30 = *(_BYTE *)(v12 + 176);
    *(_QWORD *)v12 = 0LL;
    if ( (v30 & 0x10) != 0 )
    {
      v25 = *(_QWORD *)(v12 + 200);
      if ( v25 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v25 + 80));
        v23 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        *(_DWORD *)(v25 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        *(_BYTE *)(v12 + 176) = *(_BYTE *)(v12 + 176) & 0x9F | 0x20;
LABEL_44:
        v32 = *(_QWORD *)(v12 + 208);
        if ( v32 )
        {
          if ( *(_DWORD *)v32 == 1634496585 )
          {
            v25 = *(_QWORD *)(v32 + 32);
            DWORD2(v23) = *(_DWORD *)(v25 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20));
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v25 + DWORD2(v23)), v27) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), v27);
          }
          else if ( *(_DWORD *)v32 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v32 + 4));
          }
          *(_BYTE *)(v12 + 176) |= 0x80u;
        }
        v33 = *(_QWORD *)(a1 + 320);
        if ( v33 && _InterlockedIncrement64((volatile signed __int64 *)(v33 + 8)) <= 1 )
          __fastfail(0xEu);
        *(_DWORD *)(v24 + 136) |= *(_DWORD *)(v22 + 136) & 0x41000000;
        *(_QWORD *)(v12 + 8) = v24;
        goto LABEL_55;
      }
      v31 = *(_QWORD *)(v12 + 216);
      if ( !v31 )
        goto LABEL_44;
      CarAcquireCacheAwareReference(*(_QWORD *)(v31 + 32), 1LL);
    }
    else
    {
      *(_QWORD *)(v12 + 200) = 0LL;
      *(_BYTE *)(v12 + 176) = v30 & 0xDF;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 216) + 4LL));
    }
    *(_BYTE *)(v12 + 176) |= 0x40u;
    goto LABEL_44;
  }
  v8 = 4 * (*v7 & 0xF);
  ClonePacket = IppCreateClonePacket(a1, a2);
  v12 = ClonePacket;
  if ( !ClonePacket )
  {
    if ( !a3 )
      return 0LL;
    v13 = a1;
LABEL_14:
    IppCompleteAndFreePacketList(v13, 0LL);
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F32 < 0 )
    McTemplateK0ppqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      v11,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(ClonePacket + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  v14 = *(_QWORD *)(v12 + 8);
  *(_QWORD *)(v12 + 72) = 0LL;
  if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v14 + 8), v8, 0) < 0 )
  {
    if ( a3 )
      IppCompleteAndFreePacketList(a1, 0LL);
    v13 = v12;
    goto LABEL_14;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
  v17 = *(_QWORD *)(v16 + 8);
  if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
    v18 = *(char **)(v17 + 24);
  else
    v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
  v19 = &v18[*(unsigned int *)(v16 + 16)];
  memmove(v19, v7, v8);
  v19[9] = *(_BYTE *)(a1 + 44);
  v20 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL);
  *((_WORD *)v19 + 5) = 0;
  *((_WORD *)v19 + 1) = __ROR2__(v20, 8);
  v21 = *(_QWORD *)(v12 + 8);
  *(_BYTE *)(v12 + 177) &= ~0x80u;
  *(_QWORD *)(v12 + 272) = v19;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v21 + 8), v8);
  *(_DWORD *)(v12 + 48) = v8;
  if ( a3 )
  {
    IppCopyNetBufferListInfo(*(_QWORD *)(v12 + 8), *(_QWORD *)(a1 + 8));
    IppCompleteAndFreePacketList(a1, 0LL);
  }
  return v12;
}
