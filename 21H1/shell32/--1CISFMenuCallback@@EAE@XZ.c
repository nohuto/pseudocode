/*
 * XREFs of ??1CISFMenuCallback@@EAE@XZ @ 0x69CDBADF
 * Callers:
 *     ??_ECISFMenuCallback@@EAEPAXI@Z @ 0x69CDBB45 (--_ECISFMenuCallback@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 6);
  *(_DWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_DWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
}
