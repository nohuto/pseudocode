/*
 * XREFs of ??$DPA_DeleteCB@UMONITOR_ENTRY@CModifiedState@@@@YAHPEAUMONITOR_ENTRY@CModifiedState@@PEAX@Z @ 0x1804D94C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>(void *p, void *pData)
{
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x110);
  return 1LL;
}
