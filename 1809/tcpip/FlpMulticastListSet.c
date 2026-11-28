/*
 * XREFs of FlpMulticastListSet @ 0x1C00AAF20
 * Callers:
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C009F650 (FlpSerializedNdisDeleteGroupWorker.c)
 *     FlpSerializedNdisAddGroupWorker @ 0x1C00AAEA0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x1C00AB268 (FlpCoalesceMulticastSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     FlpPCFLogEvent @ 0x1C01AEF9C (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // ebp
  int v2; // r15d
  void *v3; // r14
  KIRQL v5; // r12
  unsigned int v6; // edi
  bool v7; // si
  int v8; // edx
  __int64 result; // rax
  int v10; // eax
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(unsigned __int8 *)(a1 + 986);
  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 148) & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 648LL))(a1, 2LL);
  v5 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 40));
  v6 = *(_DWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 840) && v6 <= *(_DWORD *)(a1 + 224) )
  {
    v7 = 1;
    if ( v6 )
    {
      v3 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v2);
      v7 = v3 != 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(v5);
  if ( v7 )
  {
    v1 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 840), (__int64)v3, v6 * v2, 0LL);
    if ( v6 )
      ExFreePoolWithTag(v3, 0);
  }
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0
    && (v6 > *(_DWORD *)(a1 + 224) || !v7 || v1 < 0 && (*(_DWORD *)(a1 + 148) & 4) == 0) )
  {
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v1, v6);
  }
  if ( v7 && v1 >= 0 || !v6 )
  {
    v10 = *(_DWORD *)(a1 + 220);
    if ( (v10 & 0x24) != 0
      && ((v10 & *(_DWORD *)(a1 + 1016)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1016, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 220) = 0;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 220) )
    return 0LL;
  v8 = *(_DWORD *)(a1 + 1016);
  *(_DWORD *)(a1 + 220) = (v8 & 0x24) != 0;
  if ( (v8 & 0x24) != 0 )
    return 0LL;
  v11 = v8 | 4;
  *(_DWORD *)(a1 + 220) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v11, 4, 0LL);
  if ( (int)result < 0 )
  {
    v11 = *(_DWORD *)(a1 + 1016) | 0x20;
    *(_DWORD *)(a1 + 220) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v11, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 220) = 0;
  }
  return result;
}
