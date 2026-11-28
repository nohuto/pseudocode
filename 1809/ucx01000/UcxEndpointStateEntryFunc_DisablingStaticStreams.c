/*
 * XREFs of UcxEndpointStateEntryFunc_DisablingStaticStreams @ 0x1C00179B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_DisablingStaticStreams(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  v1 = *(_QWORD *)(a1 + 80);
  v2 = *(_QWORD *)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 160))(*(_QWORD *)(a1 + 8), *(_QWORD *)(v1 + 8), v2);
  return 0LL;
}
