/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x180375E44
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180375E70 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IItemCollection>((__int64 *)this + 3);
}
