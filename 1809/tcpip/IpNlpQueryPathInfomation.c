/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C0063140
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFillPathInformation @ 0x1C00637E0 (IppFillPathInformation.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C0063B00 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppLookupPrefixPolicy @ 0x1C00668C8 (IppLookupPrefixPolicy.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017BF20 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(__int64 **a1)
{
  __int64 *v1; // rsi
  __int64 **v2; // r15
  __int64 *v3; // r14
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r12d
  __int64 v8; // rdi
  KIRQL v9; // al
  unsigned int LockArray_high; // r13d
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rbx
  __int64 result; // rax
  int v14; // ecx
  __int64 v15; // rdi
  int v16; // edx
  _DWORD *v17; // rcx
  __int64 v18; // rax
  void *v19; // r12
  _QWORD *v20; // rdi
  __int64 v21; // rax
  int v22; // eax
  int v23; // edx
  _DWORD *v24; // rax
  __int64 v25; // r13
  int v26; // edi
  __int64 v27; // rdx
  int v28; // r8d
  _QWORD *v29; // r12
  __int64 v30; // rcx
  _DWORD *v31; // r12
  __int64 v32; // r13
  __int64 *v33; // rax
  __int64 v34; // r8
  _QWORD *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(void *); // rax
  __int64 *v39; // rax
  __int64 *v40; // rbx
  void *Buf1; // r15
  __int64 *v42; // rdi
  __int64 v43; // r14
  int v44; // esi
  __int64 v45; // rbx
  __int64 v46; // r10
  __int64 v47; // r11
  __int64 v48; // rcx
  int v49; // edx
  int v50; // eax
  __int64 v51; // rcx
  unsigned __int8 v52; // bl
  __int64 v53; // rdi
  __int64 v54; // r9
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v56; // r13
  int updated; // eax
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v61; // r9
  __int64 v62; // r8
  int v63; // [rsp+28h] [rbp-D8h]
  int v64; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  size_t v67; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  void *v70; // [rsp+70h] [rbp-90h]
  unsigned int v71; // [rsp+78h] [rbp-88h]
  __int64 BestSourceAddressOnInterface; // [rsp+80h] [rbp-80h]
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  int v74[2]; // [rsp+90h] [rbp-70h] BYREF
  int v75; // [rsp+98h] [rbp-68h]
  int v76; // [rsp+9Ch] [rbp-64h] BYREF
  int v77; // [rsp+A0h] [rbp-60h] BYREF
  int v78; // [rsp+A4h] [rbp-5Ch]
  __int64 v79; // [rsp+A8h] [rbp-58h]
  __int64 v80; // [rsp+B0h] [rbp-50h]
  _QWORD *v81; // [rsp+B8h] [rbp-48h]
  _DWORD *v82; // [rsp+C0h] [rbp-40h]
  char v83[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v84; // [rsp+CCh] [rbp-34h]
  __int64 *v85; // [rsp+D0h] [rbp-30h]
  __int64 *v86; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v87; // [rsp+E0h] [rbp-20h]
  __int64 v88; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+120h] [rbp+20h] BYREF
  KIRQL v93; // [rsp+190h] [rbp+90h]
  unsigned __int8 v94; // [rsp+198h] [rbp+98h]
  KIRQL v95; // [rsp+1A0h] [rbp+A0h]
  int v96; // [rsp+1A8h] [rbp+A8h] BYREF

  v1 = *a1;
  v2 = a1;
  v3 = a1[2];
  v86 = v3;
  v85 = v1;
  v4 = *(__int64 **)(*v1 + 8);
  v5 = *v4;
  if ( *(_DWORD *)(*v4 + 20) == *((_DWORD *)v1 + 6) )
    goto LABEL_2;
  v15 = v5 + 768;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
  v16 = 0;
  if ( *(int *)(v15 + 8) >= 0 )
  {
    v17 = (_DWORD *)(v15 + 64);
    do
    {
      while ( *v17 )
        ;
      ++v16;
      v17 += 16;
    }
    while ( v16 <= *(_DWORD *)(v15 + 8) );
  }
  v18 = *v1;
  v19 = (void *)v1[2];
  v70 = v19;
  v20 = *(_QWORD **)(v18 + 8);
  v81 = v20;
  v82 = (_DWORD *)*v20;
  v21 = *((_QWORD *)v82 + 5);
  v71 = v82[5];
  v22 = (*(__int64 (__fastcall **)(void *))(v21 + 160))(v19);
  v23 = v22 << 28;
  if ( (v22 & 0xFu) <= 1 )
  {
    v24 = v20 + 1;
  }
  else if ( (v22 & 0xFu) >= 0xE )
  {
    v24 = (_DWORD *)*v20;
  }
  else
  {
    v24 = (_DWORD *)v20 + (v22 & 0xF) + 192;
  }
  v26 = v23 | *v24 & 0xFFFFFFF;
  v80 = *v1;
  v25 = v80;
  *((_DWORD *)v1 + 2) = v26;
  v78 = v26;
  if ( *(int *)(v25 + 104) < 3 )
  {
    *((_BYTE *)v1 + 40) |= 1u;
    IppSetNextHopInPathUnderLock(v1, 0LL, 0LL, v71);
    goto LABEL_60;
  }
  v95 = KfRaiseIrql(2u);
  v96 = 0;
  LOBYTE(v27) = 0;
  v73 = 0LL;
  v66 = 0LL;
  while ( 2 )
  {
    v28 = (int)v19;
    v29 = v81;
    LOBYTE(v63) = (_BYTE)v27 == 0;
    if ( (int)IppFindNextHopAtDpcHelper(
                (_DWORD)v82,
                (_DWORD)v81,
                v28,
                v26,
                v25,
                v63,
                v64,
                (__int64)&v66,
                (__int64)&v73,
                (__int64)&v96) < 0 )
    {
      v31 = (_DWORD *)v66;
      v52 = v96;
      goto LABEL_106;
    }
    v30 = (__int64)v29;
    BestSourceAddressOnInterface = v25;
    v31 = (_DWORD *)v66;
    v32 = 0LL;
    v94 = 0;
    v69 = v30;
    if ( *(_DWORD *)v66 == 1634496585 && *(_DWORD *)(v66 + 24) == 4 )
    {
      v30 = *(_QWORD *)(v66 + 8);
      v69 = v30;
    }
    v33 = *(__int64 **)(v66 + 8);
    v68 = (__int64)v33;
    if ( v80 )
    {
      v34 = *(_QWORD *)(v80 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v34
                                        + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
      v31 = (_DWORD *)v66;
    }
    else
    {
      if ( !v30 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v33, v70, v66);
        v27 = 0LL;
        v32 = BestSourceAddressOnHost;
        v51 = BestSourceAddressOnInterface;
        goto LABEL_89;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v30, v70, v66);
      v51 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v27 = 0LL;
        goto LABEL_89;
      }
    }
    *(_QWORD *)v74 = 0LL;
    v77 = 0;
    v76 = 0;
    v35 = *(_QWORD **)v68;
    v87 = (volatile signed __int32 *)v35;
    v36 = v35[5];
    v37 = *(_QWORD *)(v36 + 16);
    v38 = *(__int64 (__fastcall **)(void *))(v36 + 160);
    LODWORD(v67) = *(unsigned __int16 *)(v37 + 6);
    v75 = v38(v70);
    IppLookupPrefixPolicy(v70, (unsigned int)v67, v83);
    RtlAcquireReadLockAtDpcLevel(v35 + 18);
    v39 = v35 + 20;
    v40 = (__int64 *)v35[20];
    if ( v40 == v39 )
      goto LABEL_40;
    Buf1 = v70;
    v42 = v39;
    v43 = v68;
    v44 = v67;
    do
    {
      if ( !(unsigned __int8)IppIsSourceInterfaceUsableForDestination(Buf1, v31, v40 - 21) )
        goto LABEL_38;
      _InterlockedIncrement((volatile signed __int32 *)v40 + 56);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v40 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v40 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40 + 27, &v89);
        _InterlockedIncrement((volatile signed __int32 *)v40 + 56);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
      }
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v40 - 21, Buf1, v66);
      _InterlockedDecrement((volatile signed __int32 *)v40 + 56);
      v31 = (_DWORD *)v66;
      v79 = BestSourceAddressOnInterfaceUnderLock;
      if ( !BestSourceAddressOnInterfaceUnderLock )
        goto LABEL_38;
      v56 = *(_QWORD *)v74;
      LODWORD(Size) = v44;
      updated = IppUpdateBestSourceAddress(
                  BestSourceAddressOnInterfaceUnderLock,
                  (int)v74,
                  (int)&v77,
                  (int)&v76,
                  Buf1,
                  v75,
                  v84,
                  Size,
                  v43,
                  v66);
      v58 = v79;
      LODWORD(v67) = updated;
      if ( *(_QWORD *)v74 == v79 )
      {
        if ( !v56 )
          goto LABEL_66;
        v58 = v56;
      }
      IppDereferenceLocalAddress(v58);
LABEL_66:
      if ( (_DWORD)v67 == 1 )
        break;
LABEL_38:
      v40 = (__int64 *)*v40;
    }
    while ( v40 != v42 );
    v26 = v78;
    v1 = v85;
    v3 = v86;
    v2 = a1;
LABEL_40:
    v45 = BestSourceAddressOnInterface;
    v46 = v68;
    v47 = v69;
    _InterlockedDecrement(v87 + 38);
    if ( *(_QWORD *)v74 == v45 )
    {
      if ( v47 != v46 )
        LOBYTE(v96) = v96 | 2;
    }
    else
    {
      LOBYTE(v96) = v96 | 1;
    }
    if ( *(_QWORD *)v74 )
    {
      IppDereferenceLocalAddress(*(__int64 *)v74);
      v46 = v68;
      v47 = v69;
    }
    v32 = v45;
    v48 = *(_DWORD *)(*(_QWORD *)(v45 + 16) + 8LL) >> 28;
    if ( (unsigned int)v48 <= 1 )
    {
      v49 = *(_DWORD *)(v46 + 8);
    }
    else if ( (unsigned int)v48 >= 0xE )
    {
      v49 = **(_DWORD **)v46;
    }
    else
    {
      v49 = *(_DWORD *)(v46 + 4 * v48 + 768) & 0xFFFFFFF;
    }
    if ( (unsigned int)v48 <= 1 )
    {
      v50 = *(_DWORD *)(v47 + 8);
    }
    else if ( (unsigned int)v48 >= 0xE )
    {
      v50 = **(_DWORD **)v47;
    }
    else
    {
      v50 = *(_DWORD *)(v47 + 4 * v48 + 768) & 0xFFFFFFF;
    }
    v51 = v45;
    if ( v49 == v50 )
    {
      v31 = (_DWORD *)v66;
      v27 = 0LL;
      goto LABEL_53;
    }
    IppDereferenceLocalAddress(v45);
    v31 = (_DWORD *)v66;
    LOBYTE(v27) = 1;
    v94 = 1;
    v32 = 0LL;
    v51 = v45;
LABEL_89:
    v46 = v68;
    v47 = v69;
LABEL_53:
    v52 = v96;
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      if ( v32 )
        v61 = **(_QWORD **)(v32 + 16);
      else
        LODWORD(v61) = 0;
      if ( v51 )
        v62 = **(_QWORD **)(v51 + 16);
      else
        LODWORD(v62) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v46, (_DWORD)v70, v62, v61, v47, v46, v96);
      v27 = v94;
    }
    if ( (_BYTE)v27 )
    {
      if ( *v31 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v31);
      }
      else
      {
        if ( *v31 != 1701736521 )
        {
LABEL_102:
          if ( v73 )
          {
            IppDereferenceRoute(v73, v27);
            LOBYTE(v27) = v94;
            v73 = 0LL;
          }
          LODWORD(v19) = (_DWORD)v70;
          v25 = v80;
          v96 = 0;
          continue;
        }
        IppDereferenceNeighbor((__int64)v31);
      }
      v27 = v94;
      goto LABEL_102;
    }
    break;
  }
  if ( v32 )
  {
    v53 = v73;
    v88 = v73;
    goto LABEL_57;
  }
LABEL_106:
  v53 = 0LL;
  v32 = 0LL;
  v88 = 0LL;
  if ( v73 )
    IppDereferenceRoute(v73, v27);
  if ( v31 )
  {
    if ( *v31 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v31);
    }
    else if ( *v31 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v31);
    }
  }
  v31 = 0LL;
LABEL_57:
  KeLowerIrql(v95);
  if ( v32 )
    IppDereferenceLocalAddress(v32);
  v54 = v71;
  *((_DWORD *)v1 + 10) ^= (v52 ^ (unsigned __int8)*((_DWORD *)v1 + 10)) & 7;
  IppSetNextHopInPathUnderLock(v1, v31, v53, v54);
LABEL_60:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_2:
  v6 = v3[14];
  v7 = *((_DWORD *)v1 + 7);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress(v3[14]);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      v14 = *(_DWORD *)(v6 + 4);
      if ( v14 == 2 )
      {
        v14 = 2;
        if ( (*(_BYTE *)(v6 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 336LL) + 56LL));
          v14 = *(_DWORD *)(v6 + 4);
        }
      }
      if ( v14 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v6);
    }
  }
  v8 = **(_QWORD **)(*v1 + 8) + 768LL;
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v93 = v9;
  v11 = (volatile signed __int32 *)(v8 + (((LockArray_high & *(_DWORD *)(v8 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v91);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
  }
  v12 = v1[21];
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1634496585 )
    {
      v59 = *(_QWORD *)(v12 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v59
                                        + (unsigned int)(*(_DWORD *)(v59 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v59 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v12 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v8 + 8)) + 1LL) << 6) + v8));
  KeLowerIrql(v93);
  if ( v12 && *(_DWORD *)v12 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v12 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(**(_QWORD **)(v12 + 8) + 40LL) + 280LL))(
        v1,
        *(_QWORD *)(*v1 + 8));
    }
    else
    {
      IppDereferenceNeighbor(v12);
      v12 = 0LL;
    }
  }
  v3[14] = v12;
  IppFillPathInformation(v1, v2[1], v3, v2 + 3);
  result = 0LL;
  *((_DWORD *)v3 + 31) = v7;
  return result;
}
