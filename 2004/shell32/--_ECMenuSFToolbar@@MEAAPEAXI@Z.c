/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x18054A7EC
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x180138C50 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z @ 0x180138C60 (--_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z @ 0x180138C70 (--_ECMenuSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800DE690 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18054A6C0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x248u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
