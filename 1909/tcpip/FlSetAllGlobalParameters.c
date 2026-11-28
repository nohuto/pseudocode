/*
 * XREFs of FlSetAllGlobalParameters @ 0x1C01AE390
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
  if ( !*(_QWORD *)(v2 + 640) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 456), &NewIrql);
  *(_BYTE *)(v2 + 656) = *v1;
  *(_BYTE *)(v2 + 657) = v1[1];
  v4 = *(_QWORD *)(v2 + 488);
  while ( v4 != v2 + 480 )
  {
    v5 = v4 - 16;
    if ( (*(_DWORD *)(v4 - 16 + 856) & 1) != 0
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 464));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int64, __int64))(v2 + 648))(v4 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v2 + 456), &NewIrql);
      v4 = *(_QWORD *)(v4 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u);
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 8);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 464));
  KeLowerIrql(NewIrql);
  return 0LL;
}
