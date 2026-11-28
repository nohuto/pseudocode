/*
 * XREFs of ??1CComCatCacheTask@@UAE@XZ @ 0x69AD5042
 * Callers:
 *     ??_ECComCatCacheTask@@UAEPAXI@Z @ 0x69AD5130 (--_ECComCatCacheTask@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CComCatCacheTask::~CComCatCacheTask(CComCatCacheTask *this)
{
  bool v2; // zf
  HANDLE ProcessHeap; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-18h]
  void *v6; // [esp-4h] [ebp-18h]

  v2 = *((_DWORD *)this + 12) == 0;
  *(_DWORD *)this = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( !v2 )
  {
    v5 = (void *)*((_DWORD *)this + 12);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( *((_DWORD *)this + 13) )
  {
    v6 = (void *)*((_DWORD *)this + 13);
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v6);
  }
  if ( *((_DWORD *)this + 15) )
    CloseHandle(*((HANDLE *)this + 15));
  CRunnableTask::~CRunnableTask(this);
}
