/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C00749A8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C00C91B4 (IppPendPacket.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0180D90 (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C0189BF0 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r14
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 *v8; // r15
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // r13d
  __int64 v14; // rbx
  KSPIN_LOCK v15; // rax
  unsigned int v16; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r12
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r12
  struct _NET_BUFFER *v26; // rcx
  ULONG v27; // edx
  __int64 v28; // r8
  __int64 v29; // rax
  void *v30; // rcx
  __int64 *v31; // rbx
  struct _NET_BUFFER *v32; // rcx
  unsigned int CurrentMdlOffset; // eax
  struct _NET_BUFFER *v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rcx
  char *v37; // rax
  _QWORD **v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  char v43; // al
  __int64 *v44; // r8
  __int64 v45; // r13
  char v46; // r12
  char v47; // r15
  __int64 v48; // rbx
  _QWORD *v49; // rax
  __int64 v50; // rcx
  int v51; // ebx
  int v52; // eax
  _DWORD *v53; // rcx
  __int64 v54; // rbx
  int v55; // r8d
  char v56; // r9
  KIRQL v57; // bl
  _QWORD *v58; // r15
  _QWORD *v59; // rbx
  __int64 *ClonePacket; // rdx
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // ecx
  __int64 v64; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v65; // [rsp+48h] [rbp-B8h]
  __int64 v66; // [rsp+50h] [rbp-B0h]
  int v67; // [rsp+58h] [rbp-A8h] BYREF
  void *Buf2; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  _QWORD *v70; // [rsp+70h] [rbp-90h]
  __int64 v71; // [rsp+78h] [rbp-88h]
  _QWORD *v72; // [rsp+80h] [rbp-80h]
  __int64 v73; // [rsp+88h] [rbp-78h]
  _QWORD v74[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h]
  char v76[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  char v83; // [rsp+168h] [rbp+68h]
  char v84; // [rsp+168h] [rbp+68h]
  __int64 v85; // [rsp+168h] [rbp+68h]
  unsigned int Signature; // [rsp+170h] [rbp+70h]
  char Signaturea; // [rsp+170h] [rbp+70h]
  char Signatureb; // [rsp+170h] [rbp+70h]
  char v89; // [rsp+178h] [rbp+78h]
  __int64 v90; // [rsp+178h] [rbp+78h]

  v2 = a2;
  v3 = 1LL;
  v4 = a1;
  v5 = 1;
  v89 = 1;
  v6 = *(_QWORD *)(v2 + 216);
  v7 = *(_QWORD *)(v2 + 208);
  v71 = v7;
  v8 = *(__int64 **)(v6 + 8);
  if ( *(_DWORD *)v7 == 1701736521 )
  {
    v9 = v7;
    if ( *(_DWORD *)(v7 + 36) != 3 || *(int *)(a1 + 19688) >= 1 )
      goto LABEL_3;
    return IppDiscardSendPackets(a1, v2, 129, 1, 1, 0);
  }
  if ( *(_DWORD *)v7 != 1634496585 )
  {
LABEL_7:
    v11 = v2;
    return IppFragmentPackets(v4, v11);
  }
  v13 = *(_DWORD *)(v7 + 24);
  if ( (unsigned int)(v13 - 3) > 1 )
    goto LABEL_67;
  if ( v13 == 3 && *(int *)(a1 + 19688) < 1 )
    return IppDiscardSendPackets(a1, v2, 129, 1, 1, 0);
  Buf2 = **(void ***)(v7 + 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 36, &LockHandle);
  while ( *((_DWORD *)v8 + 74) )
    ;
  v14 = v8[42];
  if ( v13 == 2 )
    v13 = 1;
  v15 = *v8;
  LODWORD(v66) = v13;
  v9 = 0LL;
  LODWORD(v70) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6LL);
  v16 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v70);
  Signature = RtlCompute37Hash(v16, v8 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v79);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 16), Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v8
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v70)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v2 = a2;
    v4 = a1;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v19 = *(_BYTE *)(v9 + 69);
        if ( (v19 & 1) == 0 && (v19 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v8 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v8[42] + 56));
          if ( *((int *)v8 + 77) < 0 )
            *((_DWORD *)v8 + 77) = 0;
          v20 = v8[42];
          if ( *(int *)(v20 + 56) < 0 )
            *(_DWORD *)(v20 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v9 + 4), 1u);
    }
    v7 = v71;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
  if ( !v9 )
    v9 = IppCreateAndInitializeNeighbor(v8, 0LL, Buf2, (unsigned int)v66);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
LABEL_67:
    v44 = *(__int64 **)(v7 + 8);
    if ( v44 != v8 && !(unsigned __int8)IppForwardPackets(v4, (_DWORD)v8, (_DWORD)v44, v2, v7, 0, 0, (__int64)&v67) )
    {
      v55 = v67;
      if ( v67 != 257 )
      {
        v56 = 1;
        return IppDiscardSendPackets(v4, v2, v55, v56, 1, 0);
      }
      return IppCompleteAndFreePacketList(v2, 0LL);
    }
    v45 = *(_QWORD *)(v2 + 8);
    v64 = 0LL;
    v46 = 0;
    v65 = &v64;
    v47 = 0;
    v84 = 0;
    v48 = *(_QWORD *)(v45 + 144);
    Signatureb = 0;
    if ( (v48 & 4) != 0 )
    {
      v46 = 1;
      v84 = 1;
    }
    else
    {
      if ( (v48 & 8) == 0 )
      {
LABEL_73:
        v49 = *(_QWORD **)(v45 + 8);
        v72 = v49;
        if ( !*v49 )
        {
          v50 = IppPendPacket(v2, v3, v44);
          if ( !v50 )
          {
            result = IppLbLogAndDropPackets(v4, v2, 264LL, 0LL);
            goto LABEL_80;
          }
          HIDWORD(v85) = HIDWORD(v48);
          if ( v46 )
          {
            v51 = v48 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( !v47 )
            {
LABEL_79:
              result = (__int64)v65;
              *v65 = v50;
              v65 = (__int64 *)v50;
              goto LABEL_80;
            }
            v51 = v48 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v85) = v51;
          *(_QWORD *)(v45 + 144) = v85;
          goto LABEL_79;
        }
        v58 = v49;
        if ( !v49 )
          goto LABEL_145;
        while ( 1 )
        {
          v59 = (_QWORD *)*v58;
          *v58 = 0LL;
          *(_QWORD *)(v45 + 8) = v58;
          ClonePacket = (__int64 *)IppCreateClonePacket(v2, v4);
          *v58 = v59;
          *(_QWORD *)(v45 + 8) = v72;
          if ( !ClonePacket )
          {
            if ( v64 )
            {
              IppLbLogAndDropPackets(v4, v64, 264LL, 0LL);
              v64 = 0LL;
              v65 = &v64;
            }
LABEL_145:
            result = IppCompleteAndFreePacketList(v2, 0LL);
LABEL_80:
            if ( v64 )
              return IppLoopbackEnqueue(&v64, v4, 1LL);
            return result;
          }
          v61 = ClonePacket[1];
          v62 = *(_QWORD *)(v61 + 144);
          HIDWORD(v90) = HIDWORD(v62);
          if ( v84 )
            break;
          if ( Signatureb )
          {
            v63 = v62 & 0xFFFFFEE4 | 0x110;
            goto LABEL_140;
          }
LABEL_141:
          ClonePacket[2] = 0LL;
          ClonePacket[3] = 0LL;
          *v65 = (__int64)ClonePacket;
          v65 = ClonePacket;
          v58 = (_QWORD *)*v58;
          if ( !v58 )
            goto LABEL_145;
        }
        v63 = v62 & 0xFFFFFEF0 | 0x108;
LABEL_140:
        LODWORD(v90) = v63;
        *(_QWORD *)(v61 + 144) = v90;
        goto LABEL_141;
      }
      v47 = 1;
      Signatureb = 1;
    }
    if ( *(_DWORD *)(v2 + 248) == 1 )
      *(_BYTE *)(v2 + 178) |= 8u;
    goto LABEL_73;
  }
  if ( *(__int64 **)(v7 + 8) != v8 )
    goto LABEL_64;
  v21 = *(_QWORD *)(v2 + 8);
  v64 = 0LL;
  v65 = &v64;
  v83 = 0;
  v22 = *(_QWORD *)(v21 + 144);
  Signaturea = 0;
  v73 = v21;
  if ( (v22 & 4) != 0 )
  {
    v83 = 1;
  }
  else
  {
    if ( (v22 & 8) == 0 )
      goto LABEL_42;
    Signaturea = 1;
  }
  if ( *(_DWORD *)(v2 + 248) == 1 )
    *(_BYTE *)(v2 + 178) |= 8u;
LABEL_42:
  v72 = *(_QWORD **)(v21 + 8);
  v23 = v72;
  v70 = v72;
  if ( !v72 )
    goto LABEL_64;
  while ( 1 )
  {
    v24 = *v23;
    *v23 = 0LL;
    *(_QWORD *)(v21 + 8) = v23;
    v25 = *(unsigned __int16 *)(v2 + 60);
    v75 = v24;
    v66 = *(_QWORD *)(v2 + 8);
    v26 = *(struct _NET_BUFFER **)(v66 + 8);
    if ( (_DWORD)v25 )
    {
      v27 = v25 + v26->CurrentMdlOffset;
      if ( v27 >= *(_DWORD *)(v26->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v26, v25, 0, 0LL);
      }
      else
      {
        v26->DataOffset += v25;
        v26->DataLength -= v25;
        v26->CurrentMdlOffset = v27;
      }
    }
    v69 = *(_QWORD *)(v2 + 8);
    Buf2 = (void *)NetioAllocateAndReferenceCloneNetBufferList(v69, 0LL);
    if ( Buf2 )
    {
      v29 = IppCopyPacket(v4, v2);
      v30 = Buf2;
      v31 = (__int64 *)v29;
      if ( v29 )
      {
        *((_DWORD *)Buf2 + 34) |= *(_DWORD *)(v69 + 136) & 0x41000000;
        *(_QWORD *)(v29 + 8) = v30;
        goto LABEL_49;
      }
      NetioDereferenceNetBufferList(Buf2, 0LL);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    v31 = 0LL;
LABEL_49:
    v32 = *(struct _NET_BUFFER **)(v66 + 8);
    CurrentMdlOffset = v32->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v25 )
    {
      NdisRetreatNetBufferDataStart(v32, v25, 0, NetioAllocateMdl);
    }
    else
    {
      v32->DataOffset -= v25;
      v32->DataLength += v25;
      v32->CurrentMdlOffset = CurrentMdlOffset - v25;
    }
    if ( !v31 )
      goto LABEL_106;
    v69 = v31[1];
    v34 = *(struct _NET_BUFFER **)(v69 + 8);
    v35 = v34->CurrentMdlOffset;
    if ( v35 >= (unsigned int)v25 )
    {
      v34->DataOffset -= v25;
      v34->DataLength += v25;
      v34->CurrentMdlOffset = v35 - v25;
    }
    else if ( NdisRetreatNetBufferDataStart(v34, v25, 0, NetioAllocateMdl) < 0 )
    {
      IppCompleteAndFreePacketList(v31, 0LL);
LABEL_106:
      v31 = 0LL;
      goto LABEL_57;
    }
    v69 = *(_QWORD *)(v69 + 8);
    v36 = *(_QWORD *)(v69 + 8);
    v37 = (*(_BYTE *)(v36 + 10) & 5) != 0
        ? *(char **)(v36 + 24)
        : (char *)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v66 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v66 + 8) + 40LL),
      &v37[*(unsigned int *)(v69 + 16)],
      v25,
      v76);
LABEL_57:
    v38 = (_QWORD **)v70;
    v39 = v72;
    *v70 = v75;
    *(_QWORD *)(v73 + 8) = v39;
    if ( !v31 )
      break;
    v40 = v31[1];
    v41 = *(_QWORD *)(v40 + 144);
    v66 = v41;
    if ( v83 )
    {
      v52 = v41 & 0xFFFFFEF0 | 0x108;
      goto LABEL_88;
    }
    if ( Signaturea )
    {
      v52 = v41 & 0xFFFFFEE4 | 0x110;
LABEL_88:
      LODWORD(v66) = v52;
      *(_QWORD *)(v40 + 144) = v66;
    }
    v21 = v73;
    v31[2] = 0LL;
    v31[3] = 0LL;
    *v65 = (__int64)v31;
    v65 = v31;
    v23 = *v38;
    v70 = v23;
    if ( !v23 )
    {
      v42 = v64;
      goto LABEL_62;
    }
  }
  if ( !v64 )
    goto LABEL_64;
  IppLbLogAndDropPackets(v4, v64, 264LL, 0LL);
  v42 = 0LL;
  v64 = 0LL;
  v65 = &v64;
LABEL_62:
  if ( v42 )
  {
    v89 = 0;
    LOBYTE(v28) = 1;
    IppLoopbackEnqueue(&v64, v4, v28);
  }
LABEL_64:
  v43 = *(_BYTE *)(v2 + 176);
  if ( (v43 & 0x20) != 0 )
  {
    v54 = *(_QWORD *)(v2 + 200);
    *(_DWORD *)(v54 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v54 + 80) )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v54 + 80)) )
    {
      IppCleanupPathForReuse(v54);
      FsbFree(v54);
    }
    *(_BYTE *)(v2 + 176) &= ~0x20u;
    v43 = *(_BYTE *)(v2 + 176);
  }
  *(_QWORD *)(v2 + 200) = 0LL;
  if ( v43 < 0 )
  {
    v53 = *(_DWORD **)(v2 + 208);
    if ( *v53 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v53);
    }
    else if ( *v53 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v53);
    }
  }
  *(_BYTE *)(v2 + 176) |= 0x80u;
  v5 = v89;
  *(_QWORD *)(v2 + 208) = v9;
LABEL_3:
  v10 = *(_QWORD *)(v9 + 8);
  if ( (__int64 *)v10 != v8 )
  {
    if ( (unsigned __int8)IppForwardPackets(v4, (_DWORD)v8, v10, v2, v71, 0, 0, (__int64)&v67) )
      goto LABEL_5;
    v55 = v67;
    if ( v67 != 257 )
      goto LABEL_120;
    return IppCompleteAndFreePacketList(v2, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v4 + 44) + *(_QWORD *)(v2 + 272)) )
  {
    v55 = 128;
LABEL_120:
    v56 = v5;
    return IppDiscardSendPackets(v4, v2, v55, v56, 1, 0);
  }
LABEL_5:
  if ( (*((_BYTE *)v8 + 402) & 8) != 0 && *(_DWORD *)(v2 + 248) == 3 )
  {
    v74[0] = 0LL;
    v74[1] = v74;
    v57 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v8, v2, v74);
    KeLowerIrql(v57);
    if ( v74[0] )
      IppFragmentPackets(v4, v74[0]);
  }
  if ( *(_DWORD *)(v10 + 32) <= 1u || (unsigned int)(*(_DWORD *)(v2 + 248) - 3) > 1 )
    goto LABEL_7;
  IppCreateSubInterfaceSplitList(v4, v2, &v77);
  v11 = v77;
  return IppFragmentPackets(v4, v11);
}
