/*
 * XREFs of FlpMulticastListSet @ 0x1C0084118
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0083E90 (FlpSerializedNdisAddGroupWorker.c)
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C0084100 (FlpSerializedNdisDeleteGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     FlpCoalesceMulticastSet @ 0x1C00842F8 (FlpCoalesceMulticastSet.c)
 *     FlpNdisRequestUnderReference @ 0x1C009200C (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     FlpPCFLogEvent @ 0x1C01A0A34 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // eax
  int v2; // ebp
  int v3; // r15d
  void *v4; // r14
  unsigned int v6; // edi
  bool v7; // si
  int v8; // edx
  __int64 result; // rax
  int v10; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 148);
  v2 = 0;
  v3 = *(unsigned __int8 *)(a1 + 986);
  v4 = 0LL;
  NewIrql = 0;
  if ( (v1 & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 648LL))(a1, 2LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v6 = *(_DWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 840) && v6 <= *(_DWORD *)(a1 + 224) )
  {
    v7 = 1;
    if ( v6 )
    {
      v4 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v3);
      v7 = v4 != 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v7 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 840), (__int64)v4, v6 * v3, 0LL);
    if ( v6 )
      ExFreePoolWithTag(v4, 0);
  }
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0
    && (v6 > *(_DWORD *)(a1 + 224) || !v7 || v2 < 0 && (*(_DWORD *)(a1 + 148) & 4) == 0) )
  {
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v2, v6);
  }
  if ( v7 && v2 >= 0 || !v6 )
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
  v12 = v8 | 4;
  *(_DWORD *)(a1 + 220) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
  if ( (int)result < 0 )
  {
    v12 = *(_DWORD *)(a1 + 1016) | 0x20;
    *(_DWORD *)(a1 + 220) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 220) = 0;
  }
  return result;
}
