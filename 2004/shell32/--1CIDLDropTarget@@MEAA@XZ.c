/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x180459104
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1802B0A2C (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802CA7D4 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18031EC68 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     _CLibraryDropTarget::CLibraryDropTarget_::_1_::dtor$0 @ 0x1804FB4E9 (_CLibraryDropTarget--CLibraryDropTarget_--_1_--dtor$0.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x1804FB4FC (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
}
