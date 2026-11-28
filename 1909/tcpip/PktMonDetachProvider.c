/*
 * XREFs of PktMonDetachProvider @ 0x1C01BE8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 PktMonDetachProvider()
{
  byte_1C020AD20 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(RunRef);
  *(_OWORD *)&ProviderBindingContext = 0LL;
  if ( qword_1C020AD30 )
    qword_1C020AD30();
  return 0LL;
}
