/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18030D940
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18030D960 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
}
