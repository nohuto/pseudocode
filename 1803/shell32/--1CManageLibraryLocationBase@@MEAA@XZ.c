/*
 * XREFs of ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x180391964
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803918BC (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x180391A50 (--_ECManageLibraryLocationBase@@MEAAPEAXI@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x18045A750 (--1CLibraryPropHandler@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CManageLibraryLocationBase::~CManageLibraryLocationBase(CManageLibraryLocationBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CManageLibraryLocationBase::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CManageLibraryLocationBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CManageLibraryLocationBase::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CManageLibraryLocationBase::`vftable'{for `CSaveLocationPropertyBag'};
  v2 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 41);
  SafeRelease<IShellItemArray>((__int64 *)this + 46);
  SafeRelease<IShellItemArray>((__int64 *)this + 47);
}
