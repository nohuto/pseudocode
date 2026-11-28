/*
 * XREFs of PtLocalClientReleasePortRange @ 0x1C01B5384
 * Callers:
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PtLocalClientReleasePortRange(__int64 a1)
{
  unsigned int v3; // ebx

  if ( !ExAcquireRundownProtection(&stru_1C020CB40) )
    return 0LL;
  v3 = (*((__int64 (__fastcall **)(PVOID, __int64))ProviderDispatch + 2))(NmrBindingHandle, a1);
  ExReleaseRundownProtection(&stru_1C020CB40);
  return v3;
}
