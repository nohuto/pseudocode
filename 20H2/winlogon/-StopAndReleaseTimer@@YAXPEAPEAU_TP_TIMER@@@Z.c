/*
 * XREFs of ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x140080B30
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400026FC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140024350 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StopAndReleaseTimer(struct _TP_TIMER **a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*a1, 1u);
    TpReleaseTimer(*a1);
    *a1 = 0LL;
  }
}
