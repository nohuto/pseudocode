/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x180467320
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180467370 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180467420 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x180467660 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x180467700 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180467778 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
