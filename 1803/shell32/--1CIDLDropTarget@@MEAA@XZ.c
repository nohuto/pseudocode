/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x1800DC3B4
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1800DC308 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x18023F784 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18028C8FC (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18045F21C (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 2);
}
