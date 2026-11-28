/*
 * XREFs of IppGetNextAddress @ 0x1C00A566C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A5410 (IpFlcReturnNetworkAddressList.c)
 *     IppInterfaceRundown @ 0x1C00D3948 (IppInterfaceRundown.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00D7520 (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00D76D0 (IppSetWolParametersWorker.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0176540 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01A12BC (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A2658 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(
        volatile signed __int32 *a1,
        const void *a2,
        PRTL_AVL_TABLE *a3,
        PRTL_AVL_TABLE **a4)
{
  unsigned int v5; // ebx
  PRTL_AVL_TABLE *v8; // rsi
  PRTL_AVL_TABLE *v9; // rdi
  PRTL_AVL_TABLE *v10; // rax
  PRTL_AVL_TABLE *v11; // rcx
  PRTL_AVL_TABLE *v12; // rbp
  __int64 result; // rax
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // ebp
  char *v16; // rax
  char *v17; // rdi
  KIRQL NewIrql; // [rsp+40h] [rbp-78h]
  unsigned __int16 v19; // [rsp+42h] [rbp-76h]
  ULONG RestartKey[8]; // [rsp+58h] [rbp-60h] BYREF

  v5 = 0;
  v8 = 0LL;
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(a1 + 96);
  memset(RestartKey, 0, sizeof(RestartKey));
  v9 = *(PRTL_AVL_TABLE **)&RestartKey[2];
  while ( a3[1] )
  {
    v10 = v9;
    if ( !v9 )
      v10 = (PRTL_AVL_TABLE *)*a3;
    if ( v10 == a3 )
    {
      v9 = 0LL;
      *(_QWORD *)&RestartKey[2] = 0LL;
    }
    else
    {
      v9 = (PRTL_AVL_TABLE *)*v10;
      *(_QWORD *)&RestartKey[2] = *v10;
    }
    v11 = 0LL;
    if ( v10 != a3 )
      v11 = v10;
LABEL_9:
    if ( !v11 )
      goto LABEL_15;
    v12 = v11 - 9;
    if ( (!a2 || memcmp(v12[2]->BalancedRoot.Parent, a2, v19) > 0)
      && (!v8 || memcmp(v12[2]->BalancedRoot.Parent, v8[2]->BalancedRoot.Parent, v19) < 0) )
    {
      v8 = v12;
    }
  }
  AllocateRoutine_low = LODWORD((*a3)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*a3)->FreeRoutine;
  v16 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *a3,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v17 = v16;
  if ( v16 )
  {
    memmove(&RestartKey[4], &v16[AllocateRoutine_low], FreeRoutine);
    v11 = (PRTL_AVL_TABLE *)(v17 - 32);
    v9 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    goto LABEL_9;
  }
LABEL_15:
  if ( v8 )
    CarAcquireCacheAwareReference((__int64)v8[4], 1);
  else
    v5 = -2147483622;
  _InterlockedDecrement(a1 + 98);
  KeLowerIrql(NewIrql);
  result = v5;
  *a4 = v8;
  return result;
}
