/*
 * XREFs of PktMonClientComponentUnregister @ 0x1C00AC9AC
 * Callers:
 *     FlPktMonRegisterInterface @ 0x1C00AC860 (FlPktMonRegisterInterface.c)
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PktMonClientComponentUnregister(_QWORD *a1)
{
  if ( *a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRef) )
    {
      (*((void (__fastcall **)(PVOID, _QWORD))*(&ProviderBindingContext + 1) + 2))(ProviderBindingContext, *a1);
      ExReleaseRundownProtectionCacheAware(RunRef);
    }
    *a1 = 0LL;
    a1[1] = 0LL;
  }
}
