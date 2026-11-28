/*
 * XREFs of ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x1801485A8
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::queue<unsigned __int64>::front(__int64 **a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *a1 )
    v1 = **a1;
  return *(_QWORD *)(*(_QWORD *)(v1 + 8) + 8 * ((*(_QWORD *)(v1 + 16) - 1LL) & ((unsigned __int64)a1[3] >> 1)))
       + 8 * ((unsigned __int64)a1[3] & 1);
}
