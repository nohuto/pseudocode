/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x180370B9C
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180370BC0 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 3);
}
