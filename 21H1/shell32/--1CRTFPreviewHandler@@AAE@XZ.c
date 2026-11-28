/*
 * XREFs of ??1CRTFPreviewHandler@@AAE@XZ @ 0x69B2DD4C
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UAGKXZ @ 0x69B2E120 (-Release@CRTFPreviewHandler@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Unload@CRTFPreviewHandler@@AAEJXZ @ 0x69B2E7E8 (-_Unload@CRTFPreviewHandler@@AAEJXZ.c)
 */

void __thiscall CRTFPreviewHandler::~CRTFPreviewHandler(CRTFPreviewHandler *this)
{
  *(_DWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_DWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_DWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  if ( *((_DWORD *)this + 18) )
    FreeLibrary(*((HMODULE *)this + 18));
  SafeRelease<IUnknown>((ElementWrapper **)this + 15);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 17);
}
