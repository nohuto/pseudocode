/*
 * XREFs of ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x18022F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180223D34 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::`vector deleting destructor'(
        CMultiItemsDefaultCommand *this,
        char a2)
{
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 8);
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
