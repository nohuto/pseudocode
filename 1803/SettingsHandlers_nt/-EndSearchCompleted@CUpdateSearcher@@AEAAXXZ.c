/*
 * XREFs of ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x180252420
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x180252578 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802526CC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::EndSearchCompleted(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this + 9);
  LODWORD(this[10].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 9);
}
