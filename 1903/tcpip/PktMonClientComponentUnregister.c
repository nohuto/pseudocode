/*
 * XREFs of PktMonClientComponentUnregister @ 0x1C00AB28C
 * Callers:
 *     FlPktMonRegisterInterface @ 0x1C00AB1C0 (FlPktMonRegisterInterface.c)
 *     FlUnbindAdapter @ 0x1C01AFD50 (FlUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
