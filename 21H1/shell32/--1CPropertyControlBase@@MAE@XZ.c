/*
 * XREFs of ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C
 * Callers:
 *     ??1CTextPropertyControl@@EAE@XZ @ 0x698C89B7 (--1CTextPropertyControl@@EAE@XZ.c)
 *     ??1CMVPEditControl@@UAE@XZ @ 0x698C8ADB (--1CMVPEditControl@@UAE@XZ.c)
 *     ??0CMVPEditControl@@QAE@XZ @ 0x698C8FA0 (--0CMVPEditControl@@QAE@XZ.c)
 *     ??1CIconListControl@@EAE@XZ @ 0x698C91F7 (--1CIconListControl@@EAE@XZ.c)
 *     ??0CCalendarControl@@QAE@XZ @ 0x69A1FC51 (--0CCalendarControl@@QAE@XZ.c)
 *     ??1CCalendarControl@@EAE@XZ @ 0x69A1FCF5 (--1CCalendarControl@@EAE@XZ.c)
 *     ??1CDropListControlBase@@MAE@XZ @ 0x69B0CCE5 (--1CDropListControlBase@@MAE@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EAE@XZ @ 0x69B0CDE9 (--1CHyperlinkPropertyControl@@EAE@XZ.c)
 *     ??1CStaticPropertyControl@@EAE@XZ @ 0x69B2D787 (--1CStaticPropertyControl@@EAE@XZ.c)
 *     ??_ECPathPropertyControl@@UAEPAXI@Z @ 0x69B3F080 (--_ECPathPropertyControl@@UAEPAXI@Z.c)
 *     ??_GCPinPropertyControl@@UAEPAXI@Z @ 0x69BB11B0 (--_GCPinPropertyControl@@UAEPAXI@Z.c)
 *     ??_ECPropertyControlBase@@MAEPAXI@Z @ 0x69BE7030 (--_ECPropertyControlBase@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  HWND *v2; // [esp+0h] [ebp-18h]
  HWND *v3; // [esp+0h] [ebp-18h]

  *(_DWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1000;
  *((_DWORD *)this + 36) = 1;
  SafeDestroyWindow(v2);
  SafeDestroyWindow(v3);
  SafeRelease<ICapabilities>((int *)this + 10);
  SafeRelease<ICapabilities>((int *)this + 50);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  if ( *((_DWORD *)this + 33) )
    DeleteObject(*((HGDIOBJ *)this + 33));
  CloseThemeData(*((HTHEME *)this + 23));
  CloseThemeData(*((HTHEME *)this + 24));
  LocalFree(*((HLOCAL *)this + 25));
  LocalFree(*((HLOCAL *)this + 26));
  CoTaskMemFree(*((LPVOID *)this + 37));
  *((_DWORD *)this + 2) = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IFolderFilter>((int *)this + 6);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
