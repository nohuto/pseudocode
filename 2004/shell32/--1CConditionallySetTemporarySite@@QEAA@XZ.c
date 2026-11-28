/*
 * XREFs of ??1CConditionallySetTemporarySite@@QEAA@XZ @ 0x180455B20
 * Callers:
 *     _CDrivesViewCallback::_OnMapDrivePunkSite_::_1_::dtor$0 @ 0x180456ABC (_CDrivesViewCallback--_OnMapDrivePunkSite_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x180455C1C (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

void __fastcall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
