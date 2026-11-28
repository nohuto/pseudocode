/*
 * XREFs of ??1CPublishBase@@MAE@XZ @ 0x69C4BD90
 * Callers:
 *     ??1CPublishedItem@@EAE@XZ @ 0x69C4BDEA (--1CPublishedItem@@EAE@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UAE@XZ @ 0x69C4BE6F (--1CPublishedUsersFilesDescription@@UAE@XZ.c)
 *     ??_GCDiscretionaryShareUser@@UAEPAXI@Z @ 0x69C4BF80 (--_GCDiscretionaryShareUser@@UAEPAXI@Z.c)
 *     ??_GCPublishBase@@MAEPAXI@Z @ 0x69C4C020 (--_GCPublishBase@@MAEPAXI@Z.c)
 *     ??_ECPublishedMessage@@UAEPAXI@Z @ 0x69C4C068 (--_ECPublishedMessage@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPublishBase::~CPublishBase(CPublishBase *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_DWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
}
