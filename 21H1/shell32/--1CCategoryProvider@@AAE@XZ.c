/*
 * XREFs of ??1CCategoryProvider@@AAE@XZ @ 0x69A80273
 * Callers:
 *     ?Release@CCategoryProvider@@UAGKXZ @ 0x69A83820 (-Release@CCategoryProvider@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCategoryProvider::~CCategoryProvider(CCategoryProvider *this)
{
  *(_DWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_DWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  if ( *((_DWORD *)this + 15) )
    DSA_Destroy(*((HDSA *)this + 15));
  if ( *((_DWORD *)this + 5) )
    DSA_DestroyCallback(
      *((HDSA *)this + 5),
      (PFNDAENUMCALLBACK)lambda_75b198b97c05b8054e304767046a6024_::_lambda_invoker_stdcall_,
      0);
}
