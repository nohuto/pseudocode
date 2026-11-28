/*
 * XREFs of ??1CSaveDiskCacheTask@@EAE@XZ @ 0x69919684
 * Callers:
 *     ??_ECSaveDiskCacheTask@@EAEPAXI@Z @ 0x69919660 (--_ECSaveDiskCacheTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CSaveDiskCacheTask::~CSaveDiskCacheTask(CSaveDiskCacheTask *this)
{
  LPVOID *v2; // edi

  v2 = (LPVOID *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    operator delete(v2, (const struct std::nothrow_t *)0x1C);
  }
  CRunnableTask::~CRunnableTask(this);
}
