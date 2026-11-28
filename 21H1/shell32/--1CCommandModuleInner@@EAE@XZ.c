/*
 * XREFs of ??1CCommandModuleInner@@EAE@XZ @ 0x698E4D27
 * Callers:
 *     ??_GCCommandModuleInner@@EAEPAXI@Z @ 0x698E4D00 (--_GCCommandModuleInner@@EAEPAXI@Z.c)
 * Callees:
 *     ?_EndRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1479 (-_EndRefreshEvent@CCommandModuleInner@@AAEXXZ.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Release@CCommandModuleSite@@UAGKXZ @ 0x698E4E50 (-Release@CCommandModuleSite@@UAGKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  HDPA *v2; // ebx
  CCommandModuleSite *v3; // eax
  HDPA *v4; // edi

  v2 = (HDPA *)((char *)this + 152);
  *(_DWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 38);
  if ( *((_DWORD *)this + 54) )
  {
    *((_DWORD *)this + 54) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IFolderFilter>((int *)this + 43);
  v3 = (CCommandModuleSite *)*((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 0;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  v4 = (HDPA *)((char *)this + 156);
  if ( *((_DWORD *)this + 39) )
  {
    DPA_DestroyCallback(*v4, _DestroyParsers, 0);
    *v4 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 200);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 188);
  if ( *v4 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 39);
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
