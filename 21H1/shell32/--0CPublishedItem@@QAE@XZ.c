/*
 * XREFs of ??0CPublishedItem@@QAE@XZ @ 0x69C4BC3D
 * Callers:
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CPublishedItem *__thiscall CPublishedItem::CPublishedItem(CPublishedItem *this)
{
  *((_DWORD *)this + 3) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_DWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_DWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_DWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_DWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 11) = 0;
  return this;
}
