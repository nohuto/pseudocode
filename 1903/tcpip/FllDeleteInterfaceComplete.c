/*
 * XREFs of FllDeleteInterfaceComplete @ 0x1C01C56C0
 * Callers:
 *     FllAddInterfaceComplete @ 0x1C00A9B40 (FllAddInterfaceComplete.c)
 *     FllDeleteSubInterfaceComplete @ 0x1C01C5780 (FllDeleteSubInterfaceComplete.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 */

void __fastcall FllDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx

  v1 = *a1;
  v2 = *(_QWORD *)(v1 + 32);
  FlpDestroyInterface((char *)v1);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v2 + 216) + 16LL));
}
