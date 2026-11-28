/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x18000FCE0
 * Callers:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18000FC28 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x18000FC60 (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180556C50 (-OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180555358 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180556B0C (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  bool v6; // si
  int v7; // eax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 208);
  v5 = a3;
  v6 = (_DWORD)a3 == 0;
  LOBYTE(a3) = (unsigned int)(a3 - 2) <= 1;
  if ( v4 )
  {
    v7 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v4, a2, a3);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"shell\\shell32\\banners\\bannerbase.cpp",
        (const char *)(unsigned int)v7,
        v10);
    if ( v5 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v9 = (DirectUI::Element *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( v9 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) != 10 )
          DirectUI::Element::SetLayoutPos(v9, v5 != 0 ? -3 : 1);
      }
    }
    *(_BYTE *)(a1 + 216) = v6;
  }
}
