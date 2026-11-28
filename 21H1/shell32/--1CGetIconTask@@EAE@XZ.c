/*
 * XREFs of ??1CGetIconTask@@EAE@XZ @ 0x699154C0
 * Callers:
 *     ??_ECGetIconTask@@EAEPAXI@Z @ 0x69915550 (--_ECGetIconTask@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CGetIconTask::~CGetIconTask(CGetIconTask *this)
{
  void *v2; // [esp-4h] [ebp-1Ch]

  v2 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CGetIconTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(v2);
  if ( *((_BYTE *)this + 45) )
    (*((void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))this + 12))(
      *((_DWORD *)this + 12),
      *((_DWORD *)this + 13),
      *((_DWORD *)this + 14),
      -1,
      -1);
  CRunnableTask::~CRunnableTask(this);
}
