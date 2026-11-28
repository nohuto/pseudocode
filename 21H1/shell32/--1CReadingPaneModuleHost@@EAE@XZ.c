/*
 * XREFs of ??1CReadingPaneModuleHost@@EAE@XZ @ 0x698C28AE
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EAEPAXI@Z @ 0x698C2A30 (--_GCReadingPaneModuleHost@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  int v2; // ecx
  int v3; // edx

  *(_DWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_DWORD *)this + 52);
  *((_DWORD *)this + 52) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 53);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 57);
  v3 = *((_DWORD *)this + 58);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 0);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 58);
  DirectUI::HWNDHost::~HWNDHost(this);
}
