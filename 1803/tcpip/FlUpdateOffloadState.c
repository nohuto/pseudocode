/*
 * XREFs of FlUpdateOffloadState @ 0x1C018D840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     FlSetBlockTreeStatus @ 0x1C018D684 (FlSetBlockTreeStatus.c)
 */

void __fastcall FlUpdateOffloadState(__int64 a1, struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 40);
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 64), 1u) )
  {
    NdisUpdateOffload(*(NDIS_HANDLE *)(v2 + 1024), a2);
  }
  else
  {
    FlSetBlockTreeStatus((__int64)a2);
    (*(void (__fastcall **)(struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32)
                                                                                               + 304LL)
                                                                                   + 8LL)
                                                                       + 112LL))(a2);
  }
}
