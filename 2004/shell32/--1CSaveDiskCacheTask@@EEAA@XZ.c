/*
 * XREFs of ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180056FCC
 * Callers:
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x180056F90 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSaveDiskCacheTask::~CSaveDiskCacheTask(CSaveDiskCacheTask *this)
{
  LPVOID *v2; // rdi

  *(_QWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (LPVOID *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)0x30);
  }
  CRunnableTask::~CRunnableTask(this);
}
