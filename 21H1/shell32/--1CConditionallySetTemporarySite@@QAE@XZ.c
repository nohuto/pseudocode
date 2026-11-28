/*
 * XREFs of ??1CConditionallySetTemporarySite@@QAE@XZ @ 0x69C22CB7
 * Callers:
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23750 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QAEXXZ @ 0x69C22DC1 (-ClearSite@CConditionallySetTemporarySite@@QAEXXZ.c)
 */

void __thiscall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
