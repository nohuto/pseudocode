/*
 * XREFs of ??$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YGHPAVElement@DirectUI@@@Z @ 0x69D0BAD1
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(
           v1,
           Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class);
}
