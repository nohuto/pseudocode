/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4
 * Callers:
 *     IppGetNeighborSolicitationSource @ 0x1C00097E0 (IppGetNeighborSolicitationSource.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C008DB8C (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C017B310 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C017C8F4 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, IN6_ADDR *Buf1, __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // r9
  int v7; // edi
  IN6_ADDR *v8; // rsi
  char *v9; // rbx
  KIRQL v10; // r15
  char *v11; // r9
  __int64 v12; // r11
  unsigned int v13; // edx
  char *v14; // r10
  IN6_ADDR *v15; // r8
  UCHAR v16; // cl
  char v17; // al
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r14
  PRTL_AVL_TABLE *v20; // rbx
  PRTL_AVL_TABLE *v21; // rcx
  PRTL_AVL_TABLE *v22; // rax
  __int64 v23; // r10
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r15d
  char *v27; // rax
  char *v28; // rdi
  size_t Size; // [rsp+38h] [rbp-71h]
  int v30; // [rsp+50h] [rbp-59h]
  int v31; // [rsp+54h] [rbp-55h]
  int v32; // [rsp+58h] [rbp-51h] BYREF
  int v33; // [rsp+5Ch] [rbp-4Dh] BYREF
  int v34[2]; // [rsp+60h] [rbp-49h] BYREF
  int v35; // [rsp+68h] [rbp-41h]
  __int64 v36; // [rsp+70h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-31h] BYREF
  IN6_ADDR v38; // [rsp+90h] [rbp-19h] BYREF
  ULONG RestartKey[8]; // [rsp+A0h] [rbp-9h] BYREF

  v3 = *a1;
  v36 = a3;
  *(_QWORD *)v34 = 0LL;
  v32 = 0;
  v6 = *(_QWORD *)(v3 + 40);
  v33 = 0;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v30 = v7;
  v31 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v6 + 168))(Buf1);
  v8 = Buf1;
  v9 = 0LL;
  if ( v7 != 16 )
  {
    v8 = &v38;
    v35 = *(_DWORD *)Buf1->u.Byte;
    v38 = in6addr_v4mappedprefix;
    *(_DWORD *)&v38.u.Word[6] = v35;
  }
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E6008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E6008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01E6008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01E6010 )
    goto LABEL_34;
  v11 = (char *)Src;
  v12 = (unsigned int)dword_1C01E6010;
  do
  {
    v13 = *((_DWORD *)v11 + 4);
    v14 = v11;
    v15 = v8;
    while ( v13 > 8 )
    {
      v16 = v15->u.Byte[0];
      v15 = (IN6_ADDR *)((char *)v15 + 1);
      v17 = *v14++;
      if ( v16 != v17 )
        goto LABEL_13;
      v13 -= 8;
    }
    if ( (!v13 || v15->u.Byte[0] >> (8 - v13) == (unsigned __int8)*v14 >> (8 - v13))
      && (!v9 || *((_DWORD *)v9 + 4) < *((_DWORD *)v11 + 4)) )
    {
      v9 = v11;
    }
LABEL_13:
    v11 += 28;
    --v12;
  }
  while ( v12 );
  if ( !v9 )
LABEL_34:
    v9 = (char *)&NullPrefixPolicy;
  v18 = *(_QWORD *)(v9 + 20);
  _InterlockedDecrement(&dword_1C01E6008);
  v19 = HIDWORD(v18);
  KeLowerIrql(v10);
  memset(RestartKey, 0, sizeof(RestartKey));
  v20 = (PRTL_AVL_TABLE *)(a1 + 75);
  do
  {
    if ( a1[76] )
    {
      v21 = *(PRTL_AVL_TABLE **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v21 = (PRTL_AVL_TABLE *)*v20;
      if ( v21 == v20 )
        *(_QWORD *)&RestartKey[2] = 0LL;
      else
        *(_QWORD *)&RestartKey[2] = *v21;
      v22 = 0LL;
      if ( v21 != v20 )
        v22 = v21;
    }
    else
    {
      AllocateRoutine_low = LODWORD((*v20)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v20)->FreeRoutine;
      v27 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v20,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - AllocateRoutine_low);
      v28 = v27;
      if ( !v27 )
        break;
      memmove(&RestartKey[4], &v27[AllocateRoutine_low], FreeRoutine);
      v22 = (PRTL_AVL_TABLE *)(v28 - 32);
    }
    if ( !v22 )
      break;
    LODWORD(Size) = v30;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (__int64)(v22 - 9),
                          (__int64 *)v34,
                          (unsigned int *)&v33,
                          &v32,
                          Buf1,
                          v31,
                          v19,
                          Size,
                          (__int64)a1,
                          (int *)v36) != 1 );
  v23 = *(_QWORD *)v34;
  if ( *(_QWORD *)v34 )
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)v34 + 32LL), 1LL);
  return v23;
}
