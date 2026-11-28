/*
 * XREFs of UcxEndpointStateEntryFunc_ResettingEndpoint2 @ 0x1C00169A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_ResettingEndpoint2(__int64 a1)
{
  __int64 v1; // r8

  v1 = *(_QWORD *)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 128))(
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL),
    *(_QWORD *)(a1 + 8),
    v1);
  return 0LL;
}
