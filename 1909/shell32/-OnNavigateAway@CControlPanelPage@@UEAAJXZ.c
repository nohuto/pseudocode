/*
 * XREFs of ?OnNavigateAway@CControlPanelPage@@UEAAJXZ @ 0x1805355B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelPage::OnNavigateAway(CControlPanelPage *this)
{
  if ( *((_DWORD *)this + 2) )
    IUnknown_ProfferService(*((_QWORD *)this - 1), &IID_IShellSearchTargetServices, 0LL);
  return 0LL;
}
