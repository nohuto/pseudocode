/*
 * XREFs of ??1CExecuteCommandBase@@MAE@XZ @ 0x698F5765
 * Callers:
 *     ??1COpenControlPanel@@EAE@XZ @ 0x698F56E7 (--1COpenControlPanel@@EAE@XZ.c)
 *     ??_ECRestoreFavoriteLinksExecute@@UAEPAXI@Z @ 0x69A1EAB0 (--_ECRestoreFavoriteLinksExecute@@UAEPAXI@Z.c)
 *     ??_GCExecuteCommon@@UAEPAXI@Z @ 0x69A973C0 (--_GCExecuteCommon@@UAEPAXI@Z.c)
 *     ??_ECPlayExecute@@UAEPAXI@Z @ 0x69A97540 (--_ECPlayExecute@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_DWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  Str_SetPtrW((LPWSTR *)this + 13, 0);
  Str_SetPtrW((LPWSTR *)this + 14, 0);
  SafeRelease<IFolderFilter>((int *)this + 17);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 15);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
