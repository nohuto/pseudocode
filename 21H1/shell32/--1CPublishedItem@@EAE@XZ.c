/*
 * XREFs of ??1CPublishedItem@@EAE@XZ @ 0x69C4BDEA
 * Callers:
 *     ??_ECPublishedItem@@EAEPAXI@Z @ 0x69C4C044 (--_ECPublishedItem@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ??1CPublishBase@@MAE@XZ @ 0x69C4BD90 (--1CPublishBase@@MAE@XZ.c)
 */

void __thiscall CPublishedItem::~CPublishedItem(CPublishedItem *this)
{
  *(_DWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_DWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_DWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_DWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
  SafeRelease<ICapabilities>((int *)this + 10);
  if ( *((_DWORD *)this + 11) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 11);
  CPublishBase::~CPublishBase((CPublishedItem *)((char *)this + 8));
}
