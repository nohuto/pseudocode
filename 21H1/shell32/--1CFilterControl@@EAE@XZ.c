/*
 * XREFs of ??1CFilterControl@@EAE@XZ @ 0x69A52A9D
 * Callers:
 *     ??_GCFilterControl@@EAEPAXI@Z @ 0x69A52B29 (--_GCFilterControl@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_DWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_DWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_DWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  SafeRelease<IFolderFilter>((int *)this + 17);
  SafeRelease<ICapabilities>((int *)this + 24);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
