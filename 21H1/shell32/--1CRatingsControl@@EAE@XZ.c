/*
 * XREFs of ??1CRatingsControl@@EAE@XZ @ 0x69BB9B15
 * Callers:
 *     ??_ECRatingsControl@@EAEPAXI@Z @ 0x69BB9BE0 (--_ECRatingsControl@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRatingsControl::~CRatingsControl(CRatingsControl *this)
{
  *(_DWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 9) = 1000;
  SafeDestroyWindow((HWND *)this + 22);
  if ( *((_DWORD *)this + 18) )
    ImageList_Destroy(*((HIMAGELIST *)this + 18));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
  SafeRelease<ICapabilities>((int *)this + 11);
  SafeRelease<IUnknown>((ElementWrapper **)this + 10);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
  *(_DWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IFolderFilter>((int *)this + 4);
}
