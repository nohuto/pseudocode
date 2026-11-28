/*
 * XREFs of ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x180535EA8
 * Callers:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180535ED8 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExecuteRunAppFilter::~CExecuteRunAppFilter(CExecuteRunAppFilter *this)
{
  *(_QWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 3);
}
