/*
 * XREFs of PmGlobalDispatch @ 0x1C0001F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PmGlobalDispatch(__int64 a1, __int64 a2)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL) + 8LL * **(unsigned __int8 **)(a2 + 184)))();
}
