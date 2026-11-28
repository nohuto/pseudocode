/*
 * XREFs of ??1CTopViewCommand@@EEAA@XZ @ 0x1800C7B48
 * Callers:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1800C7BC0 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTopViewCommand::~CTopViewCommand(CTopViewCommand *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
