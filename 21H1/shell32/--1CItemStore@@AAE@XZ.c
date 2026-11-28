/*
 * XREFs of ??1CItemStore@@AAE@XZ @ 0x69B95898
 * Callers:
 *     ?Release@CItemStore@@UAGKXZ @ 0x69B97700 (-Release@CItemStore@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemStore::~CItemStore(CItemStore *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CItemStore::`vftable'{for `IDefViewItemStore'};
  *((_DWORD *)this + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 2) = &CItemStore::`vftable'{for `IDebugObject'};
  CoTaskMemFree(v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  if ( *((_DWORD *)this + 7) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 7), CItemStore::s_ClearEntry, 0);
    *((_DWORD *)this + 7) = 0;
  }
}
