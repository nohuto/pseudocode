/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C004294C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppCreateLoopbackSplitList @ 0x1C003A954 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacket @ 0x1C003BA00 (IppCreateClonePacket.c)
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0078C2C (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00796D8 (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0086F08 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C00880E8 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C00A3730 (IppSetNdisChecksumForLoopbackPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015F25C (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IppLbLogAndDropPackets @ 0x1C016CF30 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01763CC (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v6; // r14
  char v7; // r13
  __int64 NeighborUnderNSLock; // r12
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // r8
  _QWORD *v14; // r15
  char v15; // r10
  bool v16; // r13
  __int64 v17; // rbx
  _QWORD *v18; // r12
  _OWORD *v19; // rax
  __int64 v20; // r8
  _OWORD *v21; // rdx
  unsigned __int64 v22; // r11
  _OWORD *v23; // rcx
  __int128 v24; // xmm1
  char v25; // al
  char v26; // cl
  __int64 v27; // rax
  int v28; // ebx
  __int64 *v29; // rax
  __int64 v30; // r12
  __int64 v31; // r8
  char v32; // al
  _QWORD *v33; // r14
  _QWORD *v34; // rbx
  __int64 ClonePacket; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r10
  _DWORD *v39; // rcx
  __int64 v40; // rbx
  bool v41; // zf
  _DWORD *v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rax
  _DWORD *v45; // rcx
  void *v46; // rcx
  int v47; // r8d
  char v48; // r9
  KIRQL v49; // bl
  __int64 v50; // r8
  __int64 v51; // rdx
  __int128 v52; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v53[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v54; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v56; // [rsp+D8h] [rbp+6Fh]
  __int64 v57; // [rsp+D8h] [rbp+6Fh]
  int v58; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v59; // [rsp+E8h] [rbp+7Fh]

  v2 = *(_QWORD *)(a2 + 216);
  v3 = *(_QWORD *)(a2 + 208);
  v58 = 0;
  v52 = 0LL;
  v4 = a2;
  v54 = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = 1;
  if ( *(_DWORD *)v3 == 1701736521 )
  {
    NeighborUnderNSLock = v3;
    if ( *(_DWORD *)(v3 + 36) == 3 && *(int *)(a1 + 19688) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
    goto LABEL_3;
  }
  if ( *(_DWORD *)v3 != 1634496585 )
    goto LABEL_7;
  v12 = *(_DWORD *)(v3 + 24);
  if ( v12 - 3 <= 1 )
  {
    if ( v12 == 3 && *(int *)(a1 + 19688) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
    v29 = *(__int64 **)(v3 + 16);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v30 = *v29;
    v59 = *v29;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
    while ( *(_DWORD *)(v6 + 304) )
      ;
    if ( v12 == 2 )
      v12 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v6, 0LL, v30);
    if ( !NeighborUnderNSLock )
      NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v6, 0LL, v59, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( NeighborUnderNSLock )
    {
      if ( *(_QWORD *)(v3 + 8) == v6 )
      {
        IppCreateLoopbackSplitList(v4, 1, a1, &v52);
        if ( (_QWORD)v52 )
        {
          v7 = 0;
          LOBYTE(v31) = 1;
          IppLoopbackEnqueue(&v52, a1, v31);
        }
        else
        {
          v7 = 1;
        }
      }
      else
      {
        v7 = 1;
      }
      v32 = *(_BYTE *)(v4 + 176);
      if ( (v32 & 0x20) != 0 )
      {
        v40 = *(_QWORD *)(v4 + 200);
        v41 = *(_DWORD *)(v40 + 80) == 0;
        *(_DWORD *)(v40 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v41 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 80), 0xFFFFFFFF) == 1 )
        {
          v42 = *(_DWORD **)(v40 + 160);
          if ( v42 )
          {
            v43 = *(_DWORD *)(v40 + 152);
            if ( v43 )
            {
              v44 = *(_QWORD *)(v40 + 160);
              if ( !*(_BYTE *)(v40 + 72) && !v42[29] && v43 > v42[30] )
              {
                --v42[33];
                v44 = *(_QWORD *)(v40 + 160);
              }
              --*(_DWORD *)(v44 + 124);
              v42 = *(_DWORD **)(v40 + 160);
            }
            IppDereferenceRoute(v42);
            *(_QWORD *)(v40 + 160) = 0LL;
          }
          v45 = *(_DWORD **)(v40 + 168);
          if ( v45 )
          {
            if ( *v45 == 1634496585 )
            {
              IppDereferenceLocalAddress(v45);
            }
            else if ( *v45 == 1701736521 )
            {
              IppDereferenceNeighbor(v45);
            }
            *(_QWORD *)(v40 + 168) = 0LL;
          }
          if ( *(_QWORD *)v40 )
            IppDereferenceLocalAddress(*(_QWORD *)v40);
          v46 = *(void **)(v40 + 176);
          if ( v46 )
            ExFreePoolWithTag(v46, 0x676E7049u);
          FsbFree(v40);
        }
        *(_BYTE *)(v4 + 176) &= ~0x20u;
        v32 = *(_BYTE *)(v4 + 176);
      }
      *(_QWORD *)(v4 + 200) = 0LL;
      if ( v32 < 0 )
      {
        v39 = *(_DWORD **)(v4 + 208);
        if ( *v39 == 1634496585 )
        {
          IppDereferenceLocalAddress(v39);
        }
        else if ( *v39 == 1701736521 )
        {
          IppDereferenceNeighbor(v39);
        }
      }
      *(_BYTE *)(v4 + 176) |= 0x80u;
      *(_QWORD *)(v4 + 208) = NeighborUnderNSLock;
LABEL_3:
      v9 = *(_QWORD *)(NeighborUnderNSLock + 8);
      if ( v9 == v6 )
      {
        if ( *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v4 + 272)) )
        {
LABEL_5:
          if ( (*(_BYTE *)(v6 + 410) & 8) != 0 && *(_DWORD *)(v4 + 248) == 3 )
          {
            v53[0] = 0LL;
            v53[1] = v53;
            v49 = KfRaiseIrql(2u);
            IppForwardMulticastPackets(v6, v4, v53);
            KeLowerIrql(v49);
            if ( v53[0] )
              IppFragmentPackets(a1, v53[0]);
          }
          if ( *(_DWORD *)(v9 + 40) > 1u && (unsigned int)(*(_DWORD *)(v4 + 248) - 3) <= 1 )
          {
            IppCreateSubInterfaceSplitList(a1, v4, &v54);
            v10 = v54;
            return IppFragmentPackets(a1, v10);
          }
LABEL_7:
          v10 = v4;
          return IppFragmentPackets(a1, v10);
        }
        v47 = 128;
        goto LABEL_100;
      }
      if ( (unsigned __int8)IppForwardPackets(a1, v6, v9, v4, v3, 0, 0, (__int64)&v58) )
        goto LABEL_5;
      v47 = v58;
      if ( v58 != 257 )
      {
LABEL_100:
        v48 = v7;
        return IppDiscardSendPackets(a1, v4, v47, v48, 1, 0);
      }
      return IppCompleteAndFreePacketList(v4, 0LL);
    }
  }
  v13 = *(_QWORD *)(v3 + 8);
  if ( v13 != v6 && !(unsigned __int8)IppForwardPackets(a1, v6, v13, v4, v3, 0, 0, (__int64)&v58) )
  {
    v47 = v58;
    if ( v58 != 257 )
    {
      v48 = 1;
      return IppDiscardSendPackets(a1, v4, v47, v48, 1, 0);
    }
    return IppCompleteAndFreePacketList(v4, 0LL);
  }
  v14 = *(_QWORD **)(v4 + 8);
  v15 = 0;
  *((_QWORD *)&v52 + 1) = &v52;
  v16 = 0;
  v56 = 0;
  v17 = v14[18];
  if ( (v17 & 4) != 0 )
  {
    v15 = 1;
    v56 = 1;
  }
  else
  {
    v16 = (v17 & 8) != 0;
  }
  if ( v14[40] )
  {
    v50 = 266LL;
  }
  else
  {
    if ( (v15 || v16) && *(_DWORD *)(v4 + 248) == 1 )
      *(_BYTE *)(v4 + 178) |= 8u;
    v18 = (_QWORD *)v14[1];
    if ( *v18 )
    {
      v33 = (_QWORD *)v14[1];
      if ( v18 )
      {
        while ( 1 )
        {
          v34 = (_QWORD *)*v33;
          *v33 = 0LL;
          v14[1] = v33;
          ClonePacket = IppCreateClonePacket(v4, a1);
          *v33 = v34;
          v14[1] = v18;
          if ( !ClonePacket )
            break;
          LOBYTE(v37) = v16;
          LOBYTE(v36) = v56;
          IppSetNdisChecksumForLoopbackPacket(
            *(_QWORD *)(ClonePacket + 8),
            v36,
            v37,
            *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
          *(_OWORD *)(v38 + 16) = 0LL;
          **((_QWORD **)&v52 + 1) = v38;
          *((_QWORD *)&v52 + 1) = v38;
          v33 = (_QWORD *)*v33;
          if ( !v33 )
            goto LABEL_66;
        }
        if ( (_QWORD)v52 )
        {
          IppLbLogAndDropPackets(a1, v52, 264LL, 0LL);
          *(_QWORD *)&v52 = 0LL;
          *((_QWORD *)&v52 + 1) = &v52;
        }
      }
LABEL_66:
      result = IppCompleteAndFreePacketList(v4, 0LL);
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v4 + 177) & 1) != 0 )
    {
      v22 = 2LL;
      goto LABEL_28;
    }
    v19 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 192) + 40LL) + 20216LL));
    v21 = v19;
    if ( v19 )
    {
      v22 = 2LL;
      v23 = (_OWORD *)v4;
      v13 = 2LL;
      do
      {
        *v19 = *v23;
        v19[1] = v23[1];
        v19[2] = v23[2];
        v19[3] = v23[3];
        v19[4] = v23[4];
        v19[5] = v23[5];
        v19[6] = v23[6];
        v19 += 8;
        v24 = v23[7];
        v23 += 8;
        *(v19 - 1) = v24;
        --v13;
      }
      while ( v13 );
      *v19 = *v23;
      v19[1] = v23[1];
      v19[2] = v23[2];
      v19[3] = v23[3];
      if ( *(_QWORD *)(v4 + 240) == v4 + 224 )
        *((_QWORD *)v21 + 30) = v21 + 14;
      *((_BYTE *)v21 + 177) |= 1u;
      v4 = (__int64)v21;
      *(_QWORD *)v21 = 0LL;
      v15 = v56;
LABEL_28:
      v25 = *(_BYTE *)(v4 + 176);
      if ( (v25 & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v4 + 200);
        if ( v13 )
        {
          if ( (v25 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v13 + 80), 1u);
            *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            *(_BYTE *)(v4 + 176) |= 0x20u;
            v25 = *(_BYTE *)(v4 + 176);
          }
          v26 = v25;
LABEL_33:
          v27 = *(_QWORD *)(v4 + 208);
          if ( v27 && v26 >= 0 )
          {
            if ( *(_DWORD *)v27 == 1634496585 )
            {
              v13 = *(_QWORD *)(v27 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v13
                                                + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v13 + 20)))),
                      v22) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), v22);
            }
            else if ( *(_DWORD *)v27 == 1701736521 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v27 + 4), 1u);
            }
            *(_BYTE *)(v4 + 176) |= 0x80u;
          }
          HIDWORD(v57) = HIDWORD(v17);
          if ( v15 )
          {
            v28 = v17 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( !v16 )
            {
LABEL_43:
              result = *((_QWORD *)&v52 + 1);
              **((_QWORD **)&v52 + 1) = v4;
              *((_QWORD *)&v52 + 1) = v4;
              goto LABEL_44;
            }
            v28 = v17 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v57) = v28;
          v14[18] = v57;
          goto LABEL_43;
        }
        v13 = *(_QWORD *)(v4 + 216);
        v26 = *(_BYTE *)(v4 + 176);
        if ( !v13 || (v25 & 0x40) != 0 )
          goto LABEL_33;
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
      }
      else
      {
        v51 = *(_QWORD *)(v4 + 216);
        v26 = *(_BYTE *)(v4 + 176);
        if ( !v51 || (v25 & 0x40) != 0 )
          goto LABEL_33;
        _InterlockedAdd((volatile signed __int32 *)(v51 + 4), 1u);
      }
      *(_BYTE *)(v4 + 176) |= 0x40u;
      v26 = *(_BYTE *)(v4 + 176);
      goto LABEL_33;
    }
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"control for pend packet (IPNG)");
    v50 = 264LL;
  }
  result = IppLbLogAndDropPackets(a1, v4, v50, 0LL);
LABEL_44:
  if ( (_QWORD)v52 )
  {
    LOBYTE(v13) = 1;
    return IppLoopbackEnqueue(&v52, a1, v13);
  }
  return result;
}
