/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C009427C
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C009421C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppTraceAddressLifetimes @ 0x1C009B7A8 (IppTraceAddressLifetimes.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B8EF4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  _BYTE *v3; // r15
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r14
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
  __int16 v31; // r14
  __int16 v32; // r12
  char v33; // al
  __int16 v34; // ax
  __int16 v35; // ax
  unsigned int v36; // [rsp+70h] [rbp-49h]
  __int64 v37; // [rsp+78h] [rbp-41h]
  __int64 v38; // [rsp+80h] [rbp-39h] BYREF
  int v39; // [rsp+88h] [rbp-31h]
  _QWORD *v40; // [rsp+90h] [rbp-29h]
  unsigned __int64 v41; // [rsp+98h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-1h] BYREF
  char v46; // [rsp+130h] [rbp+77h]
  char v47; // [rsp+138h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = &IpDefaultLocalUnicastAddressRw;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v42, 0, sizeof(v42));
  v4 = 10;
  v5 = *(_QWORD *)(a1 + 56);
  v36 = 0;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v46 = 0;
  v47 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v41 = v9;
  v40 = (_QWORD *)v6;
  v37 = v8;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_BYTE **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 384), &LockHandle);
  while ( *(_DWORD *)(v6 + 392) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, v2 + 8);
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
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    LOBYTE(v26) = v3[16];
    if ( (_BYTE)v26 == 0xFF )
      v26 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v37 + 16) + 6LL);
    else
      v26 = (unsigned __int8)v26;
    v27 = IppFindOrCreateLocalAddress(
            v37,
            v2 + 8,
            a2,
            v6,
            *(_BYTE *)(v5 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v26,
            1,
            0LL,
            0,
            v5,
            &v38);
    AddressOnInterface = v38;
    v36 = v27;
    if ( v27 < 0 )
      v5 = 0LL;
    else
      v46 = 1;
    goto LABEL_44;
  }
LABEL_9:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_32;
  v12 = v46;
  v13 = AddressOnInterface;
  if ( v46 )
    *(_DWORD *)(AddressOnInterface + 168) = 0;
  v14 = v3[16];
  if ( v14 != 0xFF )
  {
    v39 = *(_DWORD *)(AddressOnInterface + 156);
    if ( v14 != v39 )
    {
      v28 = *(_WORD *)(AddressOnInterface + 56);
      *(_DWORD *)(AddressOnInterface + 156) = v14;
      v29 = *(_DWORD *)(AddressOnInterface + 104) < 3;
      *(_WORD *)(AddressOnInterface + 56) = v28 & 0xFFEF;
      if ( !v29 && (v28 & 8) != 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(*v40 + 192LL, &v42);
        v30 = IppUpdateOnLinkRouteForAddress(v37, AddressOnInterface, 6LL);
        v31 = *(_WORD *)(AddressOnInterface + 56);
        v32 = v28 & 0x10;
        v36 = v30;
        *(_DWORD *)(AddressOnInterface + 156) = v39;
        if ( v30 < 0 )
        {
          *(_WORD *)(AddressOnInterface + 56) = v32 | v31 & 0xFFEF;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
          goto LABEL_32;
        }
        *(_WORD *)(AddressOnInterface + 56) = v32 | *(_WORD *)(AddressOnInterface + 56) & 0xFFEF;
        IppUpdateOnLinkRouteForAddress(v37, AddressOnInterface, 3LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        *(_DWORD *)(AddressOnInterface + 156) = (unsigned __int8)v3[16];
        v33 = v31 ^ *(_WORD *)(AddressOnInterface + 56);
        LODWORD(v9) = v41;
        *(_WORD *)(AddressOnInterface + 56) ^= v33 & 0x10;
      }
      v12 = v46;
    }
  }
  v15 = *(_DWORD *)(AddressOnInterface + 144);
  *(_DWORD *)(AddressOnInterface + 148) = v9;
  v16 = *((_DWORD *)v3 + 1);
  v17 = 2 * v16;
  if ( (unsigned int)(2 * v16) >> 1 != v16 )
    v17 = -1;
  *(_DWORD *)(AddressOnInterface + 140) = v17;
  v18 = 2 * *(_DWORD *)v3;
  if ( v18 >> 1 != *(_DWORD *)v3 )
    v18 = -1;
  *(_DWORD *)(AddressOnInterface + 144) = v18;
  IppTraceAddressLifetimes(v9, v15);
  v19 = v3[17];
  if ( v19 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v19 != 0) )
  {
    v20 = 0;
  }
  else
  {
    v34 = *(_WORD *)(AddressOnInterface + 56) & 0xFFFE | (v19 != 0);
    *(_WORD *)(AddressOnInterface + 56) = v34;
    if ( !v19 )
    {
      v34 &= ~0x80u;
      *(_WORD *)(AddressOnInterface + 56) = v34;
    }
    v20 = 1;
    v47 = 1;
    v4 = ((v34 & 1) == 0) + 5;
  }
  v21 = v3[24];
  v22 = v20;
  if ( v21 != -1 )
  {
    v23 = *(unsigned __int16 *)(AddressOnInterface + 56);
    if ( (v23 & 1) == 0 || ((v23 >> 7) & 1) == (v21 != 0) )
    {
      v20 = v47;
    }
    else
    {
      v35 = v23 & 0xFF7F | (v21 != 0 ? 0x80 : 0);
      v20 = 1;
      *(_WORD *)(AddressOnInterface + 56) = v35;
      v4 = 8 - ((v35 & 0x80u) != 0);
    }
  }
  v24 = *((_DWORD *)v3 + 5);
  if ( v24 != -1 )
  {
    *(_DWORD *)(AddressOnInterface + 168) = v24;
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
      IppNotifyAddressChange(v13, 0LL, v4);
    IppHandleAddressLifetimeTimeout(v13, v9);
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v36;
}
