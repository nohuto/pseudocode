/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppGetNeighborSolicitationSource @ 0x1C008A6E0 (IppGetNeighborSolicitationSource.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0091A60 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C01A2730 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A3FBC (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppLookupPrefixPolicy @ 0x1C003EAB8 (IppLookupPrefixPolicy.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, void *Buf1, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  __int64 v7; // r9
  unsigned int v8; // r13d
  int v9; // esi
  PRTL_AVL_TABLE *v10; // rbx
  PRTL_AVL_TABLE *v11; // rcx
  PRTL_AVL_TABLE *v12; // rax
  __int64 v13; // r10
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v17; // rax
  char *v18; // rdi
  size_t Size; // [rsp+38h] [rbp-41h]
  int v20; // [rsp+50h] [rbp-29h]
  int v21; // [rsp+54h] [rbp-25h] BYREF
  int v22; // [rsp+58h] [rbp-21h] BYREF
  int v23[2]; // [rsp+60h] [rbp-19h] BYREF
  int v24[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h]
  ULONG RestartKey[8]; // [rsp+78h] [rbp-1h] BYREF

  v3 = *a1;
  *(_QWORD *)v23 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v5 = a3;
  v21 = 0;
  v7 = *(_QWORD *)(v3 + 40);
  v22 = 0;
  v25 = a3;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v20 = (*(__int64 (__fastcall **)(void *))(v7 + 152))(Buf1);
  v9 = v20;
  IppLookupPrefixPolicy(Buf1, v8, v23);
  memset(RestartKey, 0, sizeof(RestartKey));
  v10 = (PRTL_AVL_TABLE *)(a1 + 75);
  do
  {
    if ( a1[76] )
    {
      v11 = *(PRTL_AVL_TABLE **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v11 = (PRTL_AVL_TABLE *)*v10;
      if ( v11 == v10 )
        *(_QWORD *)&RestartKey[2] = 0LL;
      else
        *(_QWORD *)&RestartKey[2] = *v11;
      v12 = 0LL;
      if ( v11 != v10 )
        v12 = v11;
    }
    else
    {
      AllocateRoutine_low = LODWORD((*v10)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v10)->FreeRoutine;
      v17 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v10,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - AllocateRoutine_low);
      v18 = v17;
      if ( !v17 )
        break;
      memmove(&RestartKey[4], &v17[AllocateRoutine_low], FreeRoutine);
      v9 = v20;
      v12 = (PRTL_AVL_TABLE *)(v18 - 32);
      v5 = v25;
    }
    if ( !v12 )
      break;
    LODWORD(Size) = v8;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v12 - 72,
                          (int)v24,
                          (int)&v22,
                          (int)&v21,
                          Buf1,
                          v9,
                          v23[1],
                          Size,
                          (__int64)a1,
                          v5) != 1 );
  v13 = *(_QWORD *)v24;
  if ( *(_QWORD *)v24 )
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)v24 + 32LL), 1LL);
  return v13;
}
