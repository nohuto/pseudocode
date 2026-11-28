/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18026EB60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x1801E5ABC (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::`vector deleting destructor'(
        CSelectIconSizeCommand *this,
        char a2)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 12);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
