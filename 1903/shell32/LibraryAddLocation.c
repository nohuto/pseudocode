/*
 * XREFs of LibraryAddLocation @ 0x1804D6EFC
 * Callers:
 *     CommitLibraryChanges @ 0x1804D6060 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     GetLocationCollectionFromItem @ 0x1804D63D4 (GetLocationCollectionFromItem.c)
 *     LibraryAddLocations @ 0x1804D6F78 (LibraryAddLocations.c)
 */

__int64 __fastcall LibraryAddLocation(struct IShellItem *a1, __int64 a2, struct IShellItem *a3)
{
  int LocationCollectionFromItem; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, a2, &v6);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LocationCollectionFromItem;
}
