/*
 * XREFs of ??_ECQuickLinks@@EEAAPEAXI@Z @ 0x18050DB30
 * Callers:
 *     ??_ECQuickLinks@@GBCA@EAAPEAXI@Z @ 0x180125080 (--_ECQuickLinks@@GBCA@EAAPEAXI@Z.c)
 *     ??_ECQuickLinks@@GHI@EAAPEAXI@Z @ 0x180125090 (--_ECQuickLinks@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18004E2A0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CQuickLinks@@EEAA@XZ @ 0x18050DA40 (--1CQuickLinks@@EEAA@XZ.c)
 */

CQuickLinks *__fastcall CQuickLinks::`vector deleting destructor'(CQuickLinks *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x230u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
