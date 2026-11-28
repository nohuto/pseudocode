/*
 * XREFs of FlSetAllGlobalParameters @ 0x1C018C9E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlSetAllGlobalParameters(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 v2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rbp
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 48) != 2 )
    return 3221225485LL;
  v1 = *(_BYTE **)(a1 + 32);
  if ( !v1 || *(_DWORD *)(a1 + 40) < 2u )
    return 3221225485LL;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( !*(_QWORD *)(v2 + 728) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 544), &NewIrql);
  *(_BYTE *)(v2 + 744) = *v1;
  *(_BYTE *)(v2 + 745) = v1[1];
  v4 = *(_QWORD *)(v2 + 576);
  while ( v4 != v2 + 568 )
  {
    v5 = v4 - 16;
    if ( (*(_DWORD *)(v4 - 16 + 856) & 1) != 0
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 552));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int64, __int64))(v2 + 736))(v4 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v2 + 544), &NewIrql);
      v4 = *(_QWORD *)(v4 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u);
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 8);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 552));
  KeLowerIrql(NewIrql);
  return 0LL;
}
