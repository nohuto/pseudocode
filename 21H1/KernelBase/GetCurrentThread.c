/*
 * XREFs of GetCurrentThread @ 0x18008AD60
 * Callers:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18008AD04 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800E2248 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}
