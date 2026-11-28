/*
 * XREFs of ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x18014DB34
 * Callers:
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18009C2F8 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7FDC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<unsigned __int64>::back(__int64 a1)
{
  __int64 *****v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 ***v5; // rcx
  __int64 ****v6; // rax
  __int64 *v7; // rax
  unsigned __int64 v8; // r9

  v1 = *(__int64 ******)a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0LL;
  if ( v1 )
  {
    v6 = *v1;
    if ( v6 )
      v5 = *v6;
  }
  v7 = 0LL;
  v8 = v3 + v4 - 1;
  if ( v5 && *v5 )
    v7 = **v5;
  if ( v7 )
    v2 = *v7;
  return *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * ((*(_QWORD *)(v2 + 16) - 1LL) & (v8 >> 1))) + 8 * (v8 & 1);
}
