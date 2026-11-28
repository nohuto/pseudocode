/*
 * XREFs of ?DiscardSearchCompletedEvent@CDataDeployment@@QEAAXXZ @ 0x180225FBC
 * Callers:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::DiscardSearchCompletedEvent(CDataDeployment *this)
{
  CDataDeployment::SetCallback(this, 0LL, 0LL);
}
