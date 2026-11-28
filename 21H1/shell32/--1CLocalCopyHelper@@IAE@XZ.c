/*
 * XREFs of ??1CLocalCopyHelper@@IAE@XZ @ 0x69B32BAB
 * Callers:
 *     ?Release@CLocalCopyHelper@@UAGKXZ @ 0x69B34080 (-Release@CLocalCopyHelper@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLocalCopyHelper::~CLocalCopyHelper(CLocalCopyHelper *this)
{
  *(_DWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_DWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_DWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
}
