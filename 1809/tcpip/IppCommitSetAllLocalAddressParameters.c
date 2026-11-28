/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C00A256C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00A250C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppTraceAddressLifetimes @ 0x1C00A6F48 (IppTraceAddressLifetimes.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B362C (IppUpdateOnLinkRouteForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  _BYTE *v3; // r14
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // r13
  char *v7; // rbp
  __int64 v8; // rdx
  unsigned __int64 v9; // r15
  __int64 AddressOnInterface; // rbx
  int v11; // eax
  char v12; // r12
  __int64 v13; // rdi
  unsigned __int8 v14; // al
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // edx
  char v19; // r8
  char v20; // dl
  char v21; // r8
  char v22; // r9
  unsigned int v23; // edx
  int v24; // eax
  int v26; // ecx
  int v27; // eax
  __int16 v28; // r12
  bool v29; // cc
  int v30; // eax
  __int16 v31; // bp
  __int16 v32; // r12
  __int16 v33; // ax
  __int16 v34; // ax
  unsigned int v35; // [rsp+70h] [rbp-98h]
  int v36; // [rsp+74h] [rbp-94h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char v43; // [rsp+120h] [rbp+18h]
  char v44; // [rsp+128h] [rbp+20h]

  v3 = &IpDefaultLocalUnicastAddressRw;
  v35 = 0;
  v43 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 10;
  v6 = *(_QWORD *)(a1 + 56);
  v44 = 0;
  v7 = *(char **)(v6 + 8);
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  v37 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_BYTE **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 48, &LockHandle);
  while ( *((_DWORD *)v7 + 98) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v7, (char *)(v4 + 8));
  v38 = AddressOnInterface;
  v11 = *(_DWORD *)(a1 + 48);
  if ( !v11 )
  {
LABEL_44:
    if ( !AddressOnInterface )
      goto LABEL_32;
    goto LABEL_9;
  }
  if ( v11 <= 0 )
    goto LABEL_32;
  if ( v11 > 2 )
  {
    if ( v11 == 3 && AddressOnInterface )
      IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
    goto LABEL_32;
  }
  if ( !AddressOnInterface )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
    LOBYTE(v26) = v3[16];
    if ( (_BYTE)v26 == 0xFF )
      v26 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v37 + 16) + 6LL);
    else
      v26 = (unsigned __int8)v26;
    v27 = IppFindOrCreateLocalAddress(
            v37,
            v4 + 8,
            a2,
            v7,
            *(_BYTE *)(v6 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v26,
            1,
            0LL,
            0,
            v6,
            &v38);
    AddressOnInterface = v38;
    v35 = v27;
    if ( v27 < 0 )
      v6 = 0LL;
    else
      v43 = 1;
    goto LABEL_44;
  }
LABEL_9:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_32;
  v12 = v43;
  v13 = AddressOnInterface;
  if ( v43 )
    *(_DWORD *)(AddressOnInterface + 176) = 0;
  v14 = v3[16];
  if ( v14 != 0xFF )
  {
    v36 = *(_DWORD *)(AddressOnInterface + 160);
    if ( v14 != v36 )
    {
      v28 = *(_WORD *)(AddressOnInterface + 56);
      *(_DWORD *)(AddressOnInterface + 160) = v14;
      v29 = *(_DWORD *)(AddressOnInterface + 104) < 3;
      *(_WORD *)(AddressOnInterface + 56) = v28 & 0xFFEF;
      if ( !v29 && (v28 & 8) != 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v7 + 192LL, &v39);
        v30 = IppUpdateOnLinkRouteForAddress(v37, AddressOnInterface, 6LL);
        v31 = *(_WORD *)(AddressOnInterface + 56);
        v32 = v28 & 0x10;
        v35 = v30;
        *(_DWORD *)(AddressOnInterface + 160) = v36;
        if ( v30 < 0 )
        {
          *(_WORD *)(AddressOnInterface + 56) = v32 | v31 & 0xFFEF;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
          goto LABEL_32;
        }
        *(_WORD *)(AddressOnInterface + 56) = v32 | *(_WORD *)(AddressOnInterface + 56) & 0xFFEF;
        IppUpdateOnLinkRouteForAddress(v37, AddressOnInterface, 3LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
        *(_DWORD *)(AddressOnInterface + 160) = (unsigned __int8)v3[16];
        *(_WORD *)(AddressOnInterface + 56) ^= ((unsigned __int8)v31 ^ (unsigned __int8)*(_WORD *)(AddressOnInterface
                                                                                                 + 56)) & 0x10;
      }
      v12 = v43;
    }
  }
  v15 = *(_DWORD *)(AddressOnInterface + 148);
  *(_DWORD *)(AddressOnInterface + 152) = v9;
  v16 = *((_DWORD *)v3 + 1);
  v17 = 2 * v16;
  if ( (unsigned int)(2 * v16) >> 1 != v16 )
    v17 = -1;
  *(_DWORD *)(AddressOnInterface + 144) = v17;
  v18 = 2 * *(_DWORD *)v3;
  if ( v18 >> 1 != *(_DWORD *)v3 )
    v18 = -1;
  *(_DWORD *)(AddressOnInterface + 148) = v18;
  IppTraceAddressLifetimes(v9, v15);
  v19 = v3[17];
  if ( v19 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v19 != 0) )
  {
    v20 = 0;
  }
  else
  {
    v33 = *(_WORD *)(AddressOnInterface + 56) & 0xFFFE | (v19 != 0);
    *(_WORD *)(AddressOnInterface + 56) = v33;
    if ( !v19 )
    {
      v33 &= ~0x80u;
      *(_WORD *)(AddressOnInterface + 56) = v33;
    }
    v20 = 1;
    v44 = 1;
    v5 = ((v33 & 1) == 0) + 5;
  }
  v21 = v3[24];
  v22 = v20;
  if ( v21 != -1 )
  {
    v23 = *(unsigned __int16 *)(AddressOnInterface + 56);
    if ( (v23 & 1) == 0 || ((v23 >> 7) & 1) == (v21 != 0) )
    {
      v20 = v44;
    }
    else
    {
      v34 = v23 & 0xFF7F | (v21 != 0 ? 0x80 : 0);
      v20 = 1;
      *(_WORD *)(AddressOnInterface + 56) = v34;
      v5 = 8 - ((v34 & 0x80u) != 0);
    }
  }
  v24 = *((_DWORD *)v3 + 5);
  if ( v24 != -1 )
  {
    *(_DWORD *)(AddressOnInterface + 176) = v24;
    v22 = 1;
  }
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 20LL));
    AddressOnInterface = v38;
  }
  if ( !v12 )
  {
    if ( v20 )
      IppNotifyAddressChange(v13, 0LL, v5);
    IppHandleAddressLifetimeTimeout(v13, v9);
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v35;
}
