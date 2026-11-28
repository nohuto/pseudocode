/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ @ 0x1800A4968
 * Callers:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800A4A90 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 8);
  SafeRelease<IShellFolder3>((__int64 *)this + 15);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
