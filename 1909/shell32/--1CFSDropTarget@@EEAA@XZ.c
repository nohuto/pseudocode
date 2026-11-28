/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ @ 0x18004505C
 * Callers:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x180045020 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IItemCollection>((char *)this + 64);
  SafeRelease<IShellItemArray>((char *)this + 120);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
