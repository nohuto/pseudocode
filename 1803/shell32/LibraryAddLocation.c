/*
 * XREFs of LibraryAddLocation @ 0x1804619C0
 * Callers:
 *     CommitLibraryChanges @ 0x180460B00 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     GetLocationCollectionFromItem @ 0x180460E3C (GetLocationCollectionFromItem.c)
 *     LibraryAddLocations @ 0x180461A38 (LibraryAddLocations.c)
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
