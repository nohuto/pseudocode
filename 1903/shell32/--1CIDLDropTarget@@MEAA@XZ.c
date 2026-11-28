/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x18043651C
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x18028143C (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x18029B260 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802ED5D4 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x1804D4614 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
}
