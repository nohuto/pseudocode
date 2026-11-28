/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008C97C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppTraceAddressLifetimes @ 0x1C008CC54 (IppTraceAddressLifetimes.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C015C9CC (IppUpdateOnLinkRouteForAddress.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, int a2)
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
  int v15; // r10d
  int v16; // r8d
  int v17; // r9d
  int v18; // ecx
  int v19; // edx
  unsigned int v20; // edx
  char v21; // r8
  char v22; // dl
  char v23; // r8
  char v24; // r9
  unsigned int v25; // edx
  int v26; // eax
  int v28; // ecx
  int LocalAddress; // eax
  __int16 v30; // r12
  bool v31; // cc
  int v32; // eax
  __int16 v33; // bp
  __int16 v34; // r12
  __int16 v35; // ax
  __int16 v36; // ax
  unsigned int v37; // [rsp+70h] [rbp-98h]
  int v38; // [rsp+74h] [rbp-94h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char v45; // [rsp+120h] [rbp+18h]
  char v46; // [rsp+128h] [rbp+20h]

  v3 = &IpDefaultLocalUnicastAddressRw;
  v37 = 0;
  v45 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 10;
  v6 = *(_QWORD *)(a1 + 56);
  v46 = 0;
  v7 = *(char **)(v6 + 8);
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  v39 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_BYTE **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 48, &LockHandle);
  while ( *((_DWORD *)v7 + 98) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v7, (char *)(v4 + 8));
  v40 = AddressOnInterface;
  v11 = *(_DWORD *)(a1 + 48);
  if ( !v11 )
  {
LABEL_46:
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
    LOBYTE(v28) = v3[16];
    if ( (_BYTE)v28 == 0xFF )
      v28 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
    else
      v28 = (unsigned __int8)v28;
    LocalAddress = IppFindOrCreateLocalAddress(
                     v39,
                     (int)v4 + 8,
                     a2,
                     (_DWORD)v7,
                     *(_BYTE *)(v6 + 60),
                     *(_DWORD *)v3,
                     *((_DWORD *)v3 + 1),
                     v28,
                     1,
                     0LL,
                     0,
                     v6,
                     (__int64)&v40);
    AddressOnInterface = v40;
    v37 = LocalAddress;
    if ( LocalAddress >= 0 )
      v45 = 1;
    else
      v6 = 0LL;
    goto LABEL_46;
  }
LABEL_9:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_32;
  v12 = v45;
  v13 = AddressOnInterface;
  if ( v45 )
    *(_DWORD *)(AddressOnInterface + 168) = 0;
  v14 = v3[16];
  if ( v14 != 0xFF )
  {
    v38 = *(_DWORD *)(AddressOnInterface + 156);
    if ( v14 != v38 )
    {
      v30 = *(_WORD *)(AddressOnInterface + 56);
      *(_DWORD *)(AddressOnInterface + 156) = v14;
      v31 = *(_DWORD *)(AddressOnInterface + 104) < 3;
      *(_WORD *)(AddressOnInterface + 56) = v30 & 0xFFEF;
      if ( !v31 && (v30 & 8) != 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v7 + 192LL, &v41);
        v32 = IppUpdateOnLinkRouteForAddress(v39, AddressOnInterface, 6LL);
        v33 = *(_WORD *)(AddressOnInterface + 56);
        v34 = v30 & 0x10;
        v37 = v32;
        *(_DWORD *)(AddressOnInterface + 156) = v38;
        if ( v32 < 0 )
        {
          *(_WORD *)(AddressOnInterface + 56) = v34 | v33 & 0xFFEF;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
          goto LABEL_32;
        }
        *(_WORD *)(AddressOnInterface + 56) = v34 | *(_WORD *)(AddressOnInterface + 56) & 0xFFEF;
        IppUpdateOnLinkRouteForAddress(v39, AddressOnInterface, 3LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        *(_DWORD *)(AddressOnInterface + 156) = (unsigned __int8)v3[16];
        *(_WORD *)(AddressOnInterface + 56) ^= ((unsigned __int8)v33 ^ (unsigned __int8)*(_WORD *)(AddressOnInterface
                                                                                                 + 56)) & 0x10;
      }
      v12 = v45;
    }
  }
  v15 = *(_DWORD *)(AddressOnInterface + 148);
  v16 = *(_DWORD *)(AddressOnInterface + 144);
  v17 = *(_DWORD *)(AddressOnInterface + 140);
  *(_DWORD *)(AddressOnInterface + 148) = v9;
  v18 = *((_DWORD *)v3 + 1);
  v19 = 2 * v18;
  if ( (unsigned int)(2 * v18) >> 1 != v18 )
    v19 = -1;
  *(_DWORD *)(AddressOnInterface + 140) = v19;
  v20 = 2 * *(_DWORD *)v3;
  if ( v20 >> 1 != *(_DWORD *)v3 )
    v20 = -1;
  *(_DWORD *)(AddressOnInterface + 144) = v20;
  IppTraceAddressLifetimes(v9, AddressOnInterface, v15, v17, v16);
  v21 = v3[17];
  if ( v21 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v21 != 0) )
  {
    v22 = 0;
  }
  else
  {
    v35 = *(_WORD *)(AddressOnInterface + 56) & 0xFFFE | (v21 != 0);
    *(_WORD *)(AddressOnInterface + 56) = v35;
    if ( !v21 )
    {
      v35 &= ~0x80u;
      *(_WORD *)(AddressOnInterface + 56) = v35;
    }
    v22 = 1;
    v46 = 1;
    v5 = ((v35 & 1) == 0) + 5;
  }
  v23 = v3[24];
  v24 = v22;
  if ( v23 != -1 )
  {
    v25 = *(unsigned __int16 *)(AddressOnInterface + 56);
    if ( (v25 & 1) == 0 || ((v25 >> 7) & 1) == (v23 != 0) )
    {
      v22 = v46;
    }
    else
    {
      v36 = v25 & 0xFF7F | (v23 != 0 ? 0x80 : 0);
      v22 = 1;
      *(_WORD *)(AddressOnInterface + 56) = v36;
      v5 = 8 - ((v36 & 0x80u) != 0);
    }
  }
  v26 = *((_DWORD *)v3 + 5);
  if ( v26 != -1 )
  {
    *(_DWORD *)(AddressOnInterface + 168) = v26;
    v24 = 1;
  }
  if ( v24 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 20LL));
    AddressOnInterface = v40;
  }
  if ( !v12 )
  {
    if ( v22 )
      IppNotifyAddressChange(v13, 0, v5);
    IppHandleAddressLifetimeTimeout(v13, v9);
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v37;
}
