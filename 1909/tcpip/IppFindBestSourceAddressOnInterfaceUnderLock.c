/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84
 * Callers:
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetNeighborSolicitationSource @ 0x1C008BDB0 (IppGetNeighborSolicitationSource.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093130 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C01A2120 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A372C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A39AC (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppLookupPrefixPolicy @ 0x1C0063DE0 (IppLookupPrefixPolicy.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppUpdateBestSourceAddress @ 0x1C0073470 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, void *Buf1, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  __int64 v7; // r9
  unsigned int v8; // r13d
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // r9
  PRTL_AVL_TABLE *v12; // rbx
  PRTL_AVL_TABLE *v13; // rcx
  PRTL_AVL_TABLE *v14; // rax
  __int64 v15; // r10
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v19; // rax
  char *v20; // rdi
  size_t Size; // [rsp+38h] [rbp-41h]
  int v22; // [rsp+50h] [rbp-29h]
  int v23; // [rsp+54h] [rbp-25h] BYREF
  int v24; // [rsp+58h] [rbp-21h] BYREF
  int v25[2]; // [rsp+60h] [rbp-19h] BYREF
  int v26[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h]
  ULONG RestartKey[8]; // [rsp+78h] [rbp-1h] BYREF

  v3 = *a1;
  *(_QWORD *)v25 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v5 = a3;
  v23 = 0;
  v7 = *(_QWORD *)(v3 + 40);
  v24 = 0;
  v27 = a3;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v22 = (*(__int64 (__fastcall **)(void *))(v7 + 152))(Buf1);
  v9 = v22;
  IppLookupPrefixPolicy(Buf1, v8, v25);
  memset(RestartKey, 0, sizeof(RestartKey));
  v12 = (PRTL_AVL_TABLE *)(a1 + 75);
  do
  {
    if ( a1[76] )
    {
      v13 = *(PRTL_AVL_TABLE **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v13 = (PRTL_AVL_TABLE *)*v12;
      if ( v13 == v12 )
        *(_QWORD *)&RestartKey[2] = 0LL;
      else
        *(_QWORD *)&RestartKey[2] = *v13;
      v14 = 0LL;
      if ( v13 != v12 )
        v14 = v13;
    }
    else
    {
      AllocateRoutine_low = LODWORD((*v12)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v12)->FreeRoutine;
      v19 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v12,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - AllocateRoutine_low);
      v20 = v19;
      if ( !v19 )
        break;
      memmove(&RestartKey[4], &v19[AllocateRoutine_low], FreeRoutine);
      v9 = v22;
      v14 = (PRTL_AVL_TABLE *)(v20 - 32);
      v5 = v27;
    }
    if ( !v14 )
      break;
    LODWORD(Size) = v8;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v14 - 72,
                          (int)v26,
                          (int)&v24,
                          (int)&v23,
                          Buf1,
                          v9,
                          v25[1],
                          Size,
                          (__int64)a1,
                          v5) != 1 );
  v15 = *(_QWORD *)v26;
  if ( *(_QWORD *)v26 )
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)v26 + 32LL), 1LL, v10, v11);
  return v15;
}
