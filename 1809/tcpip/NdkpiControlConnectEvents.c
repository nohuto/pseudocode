/*
 * XREFs of NdkpiControlConnectEvents @ 0x1C01B5EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NdkpiControlConnectEvents(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
}
