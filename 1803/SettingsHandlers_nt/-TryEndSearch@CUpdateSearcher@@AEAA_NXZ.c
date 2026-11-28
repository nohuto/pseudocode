/*
 * XREFs of ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x180252778
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x180252578 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802526CC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CUpdateSearcher::TryEndSearch(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  char v3; // di

  v1 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  if ( LODWORD(this[10].Ptr) == 2 )
  {
    LODWORD(this[10].Ptr) = 3;
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  ReleaseSRWLockExclusive(v1);
  return v3;
}
