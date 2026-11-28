/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C0097ED0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C0097E6C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004E02C (IppHandleAddressLifetimeTimeout.c)
 *     IppTraceAddressLifetimes @ 0x1C004E288 (IppTraceAddressLifetimes.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppNotifyAddressChange @ 0x1C008CAF8 (IppNotifyAddressChange.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0167624 (IppUpdateOnLinkRouteForAddress.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, int a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // r15
  unsigned int v4; // r14d
  __int64 v5; // r13
  char *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  __int64 AddressOnInterface; // rbx
  int v11; // eax
  char v12; // r12
  __int64 v13; // rdi
  int v14; // eax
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
  __int16 v33; // si
  __int16 v34; // r12
  char v35; // al
  __int16 v36; // ax
  __int16 v37; // ax
  unsigned int v38; // [rsp+70h] [rbp-49h]
  __int64 v39; // [rsp+78h] [rbp-41h]
  __int64 v40; // [rsp+80h] [rbp-39h] BYREF
  int v41; // [rsp+88h] [rbp-31h]
  char *v42; // [rsp+90h] [rbp-29h]
  unsigned __int64 v43; // [rsp+98h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-1h] BYREF
  char v48; // [rsp+130h] [rbp+77h]
  char v49; // [rsp+138h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = &IpDefaultLocalUnicastAddressRw;
  v38 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v48 = 0;
  v49 = 0;
  memset(&v44, 0, sizeof(v44));
  v4 = 10;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(char **)(v5 + 8);
  v42 = v6;
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v43 = v9;
  v39 = v8;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(_DWORD **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 49, &LockHandle);
  while ( *((_DWORD *)v6 + 100) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, (char *)(v2 + 8));
  v40 = AddressOnInterface;
  v11 = *(_DWORD *)(a1 + 48);
  if ( !v11 )
  {
LABEL_45:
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
    v28 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v28 == 0xFF )
      v28 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
    LocalAddress = IppFindOrCreateLocalAddress(
                     v39,
                     (int)v2 + 8,
                     a2,
                     (_DWORD)v6,
                     *(_BYTE *)(v5 + 60),
                     *v3,
                     v3[1],
                     v28,
                     1,
                     0LL,
                     0,
                     v5,
                     (__int64)&v40);
    AddressOnInterface = v40;
    v38 = LocalAddress;
    if ( LocalAddress >= 0 )
      v48 = 1;
    else
      v5 = 0LL;
    goto LABEL_45;
  }
LABEL_9:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_32;
  v12 = v48;
  v13 = AddressOnInterface;
  if ( v48 )
    *(_DWORD *)(AddressOnInterface + 176) = 0;
  v14 = *((unsigned __int8 *)v3 + 16);
  if ( (_BYTE)v14 != 0xFF )
  {
    v41 = *(_DWORD *)(AddressOnInterface + 160);
    if ( v14 != v41 )
    {
      v30 = *(_WORD *)(AddressOnInterface + 56);
      *(_DWORD *)(AddressOnInterface + 160) = v14;
      v31 = *(_DWORD *)(AddressOnInterface + 104) < 3;
      *(_WORD *)(AddressOnInterface + 56) = v30 & 0xFFEF;
      if ( !v31 && (v30 & 8) != 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v42 + 192LL, &v44);
        v32 = IppUpdateOnLinkRouteForAddress(v39, AddressOnInterface, 6LL);
        v33 = *(_WORD *)(AddressOnInterface + 56);
        v34 = v30 & 0x10;
        v38 = v32;
        *(_DWORD *)(AddressOnInterface + 160) = v41;
        if ( v32 < 0 )
        {
          *(_WORD *)(AddressOnInterface + 56) = v34 | v33 & 0xFFEF;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
          goto LABEL_32;
        }
        *(_WORD *)(AddressOnInterface + 56) = v34 | v33 & 0xFFEF;
        IppUpdateOnLinkRouteForAddress(v39, AddressOnInterface, 3LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
        *(_DWORD *)(AddressOnInterface + 160) = *((unsigned __int8 *)v3 + 16);
        v35 = v33 ^ *(_WORD *)(AddressOnInterface + 56);
        LODWORD(v9) = v43;
        *(_WORD *)(AddressOnInterface + 56) ^= v35 & 0x10;
      }
      v12 = v48;
    }
  }
  v15 = *(_DWORD *)(AddressOnInterface + 152);
  v16 = *(_DWORD *)(AddressOnInterface + 148);
  v17 = *(_DWORD *)(AddressOnInterface + 144);
  *(_DWORD *)(AddressOnInterface + 152) = v9;
  v18 = v3[1];
  v19 = 2 * v18;
  if ( (unsigned int)(2 * v18) >> 1 != v18 )
    v19 = -1;
  *(_DWORD *)(AddressOnInterface + 144) = v19;
  v20 = 2 * *v3;
  if ( v20 >> 1 != *v3 )
    v20 = -1;
  *(_DWORD *)(AddressOnInterface + 148) = v20;
  IppTraceAddressLifetimes(v9, AddressOnInterface, v15, v17, v16);
  v21 = *((_BYTE *)v3 + 17);
  if ( v21 == -1 || (*(_WORD *)(AddressOnInterface + 56) & 1) == (v21 != 0) )
  {
    v22 = 0;
  }
  else
  {
    v36 = *(_WORD *)(AddressOnInterface + 56) & 0xFFFE | (v21 != 0);
    *(_WORD *)(AddressOnInterface + 56) = v36;
    if ( !v21 )
    {
      v36 &= ~0x80u;
      *(_WORD *)(AddressOnInterface + 56) = v36;
    }
    v22 = 1;
    v49 = 1;
    v4 = ((v36 & 1) == 0) + 5;
  }
  v23 = *((_BYTE *)v3 + 24);
  v24 = v22;
  if ( v23 != -1 )
  {
    v25 = *(unsigned __int16 *)(AddressOnInterface + 56);
    if ( (v25 & 1) == 0 || ((v25 >> 7) & 1) == (v23 != 0) )
    {
      v22 = v49;
    }
    else
    {
      v37 = v25 & 0xFF7F | (v23 != 0 ? 0x80 : 0);
      v22 = 1;
      *(_WORD *)(AddressOnInterface + 56) = v37;
      v4 = 8 - ((v37 & 0x80u) != 0);
    }
  }
  v26 = v3[5];
  if ( v26 != -1 )
  {
    *(_DWORD *)(AddressOnInterface + 176) = v26;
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
      IppNotifyAddressChange(v13, 0, v4);
    IppHandleAddressLifetimeTimeout(v13, v9);
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v38;
}
