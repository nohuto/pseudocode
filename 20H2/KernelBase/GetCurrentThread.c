/*
 * XREFs of GetCurrentThread @ 0x180092370
 * Callers:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180092314 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180104B08 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetCurrentThread()
{
  return (HANDLE)-2LL;
}
