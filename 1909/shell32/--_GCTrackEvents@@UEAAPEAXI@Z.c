/*
 * XREFs of ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x180251160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18004E2A0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x1800DAC6C (--1CTrackEvents@@UEAA@XZ.c)
 */

CTrackEvents *__fastcall CTrackEvents::`scalar deleting destructor'(CTrackEvents *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CTrackEvents::~CTrackEvents(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x50u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
