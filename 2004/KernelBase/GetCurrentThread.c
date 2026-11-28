/*
 * XREFs of GetCurrentThread @ 0x18008B350
 * Callers:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18008B2F4 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800E2268 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}
