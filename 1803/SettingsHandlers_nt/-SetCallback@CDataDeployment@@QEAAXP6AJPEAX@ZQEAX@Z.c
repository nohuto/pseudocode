/*
 * XREFs of ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18022615C
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x1802259BC (--1CDataDeployment@@UEAA@XZ.c)
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180225C40 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 *     ?DiscardSearchCompletedEvent@CDataDeployment@@QEAAXXZ @ 0x180225FBC (-DiscardSearchCompletedEvent@CDataDeployment@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::SetCallback(RTL_SRWLOCK *this, int (*a2)(void *), void *const a3)
{
  AcquireSRWLockExclusive(this + 2);
  this[1].Ptr = a2;
  this[10].Ptr = a3;
  ReleaseSRWLockExclusive(this + 2);
}
