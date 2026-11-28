/*
 * XREFs of ??1CTopViewDescription@@AAE@XZ @ 0x69A5963B
 * Callers:
 *     ?Release@CTopViewDescription@@UAGKXZ @ 0x698D8E00 (-Release@CTopViewDescription@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTopViewDescription::~CTopViewDescription(CTopViewDescription *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 292);
  *(_DWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_DWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_DWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 293));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 294);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 295);
  CDSA_Base<_GUID>::Destroy((HDSA *)this + 309);
}
