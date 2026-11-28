/*
 * XREFs of ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB4FF
 * Callers:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB44E (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerContainer *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerContainer::BannerContainer(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  char v2; // al
  int v3; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *result; // eax

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 40) = -2147024875;
  *((_DWORD *)this + 41) = 2;
  v3 = v2 != 0 ? 0 : 2;
  *((_DWORD *)this + 42) = v3;
  *((_DWORD *)this + 40) = CDUIResourceManager::InitThread((int)&g_resourceManagerBannersDUI, 2, v3);
  DirectUI::Element::Element(this);
  *((_DWORD *)this + 38) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  result = this;
  *(_DWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 39) = &Microsoft::Windows::FileExplorer::Banners::BannerContainer::`vftable'{for `IBannerUI'};
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_BYTE *)this + 180) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 48) = 31;
  return result;
}
