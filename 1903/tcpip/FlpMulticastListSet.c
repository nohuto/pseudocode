/*
 * XREFs of FlpMulticastListSet @ 0x1C008AF28
 * Callers:
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C008ADE0 (FlpSerializedNdisDeleteGroupWorker.c)
 *     FlpSerializedNdisAddGroupWorker @ 0x1C008AEB0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x1C008B3BC (FlpCoalesceMulticastSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     FlpPCFLogEvent @ 0x1C01B0CB8 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // ebp
  int v2; // r15d
  void *v3; // r14
  unsigned int v5; // edi
  bool v6; // si
  int v7; // edx
  __int64 result; // rax
  int v9; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0;
  v2 = *(unsigned __int8 *)(a1 + 986);
  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 148) & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 648LL))(a1, 2LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v5 = *(_DWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 840) && v5 <= *(_DWORD *)(a1 + 224) )
  {
    v6 = 1;
    if ( v5 )
    {
      v3 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v2);
      v6 = v3 != 0LL;
    }
  }
  else
  {
    v6 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v6 )
  {
    v1 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 840), (__int64)v3, v5 * v2, 0LL);
    if ( v5 )
      ExFreePoolWithTag(v3, 0);
  }
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0
    && (v5 > *(_DWORD *)(a1 + 224) || !v6 || v1 < 0 && (*(_DWORD *)(a1 + 148) & 4) == 0) )
  {
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v1, v5);
  }
  if ( v6 && v1 >= 0 || !v5 )
  {
    v9 = *(_DWORD *)(a1 + 220);
    if ( (v9 & 0x24) != 0
      && ((v9 & *(_DWORD *)(a1 + 1016)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1016, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 220) = 0;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 220) )
    return 0LL;
  v7 = *(_DWORD *)(a1 + 1016);
  *(_DWORD *)(a1 + 220) = (v7 & 0x24) != 0;
  if ( (v7 & 0x24) != 0 )
    return 0LL;
  v11 = v7 | 4;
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
