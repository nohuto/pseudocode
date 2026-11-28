/*
 * XREFs of PktMonDetachProvider @ 0x1C01BEE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PktMonDetachProvider()
{
  __int64 result; // rax

  byte_1C020AD00 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(RunRef);
  result = 0LL;
  *(_OWORD *)&ProviderBindingContext = 0LL;
  return result;
}
