/*
 * XREFs of ??_GCGCTask@@MAEPAXI@Z @ 0x699192A0
 * Callers:
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_ECUADBLog@@MAEPAXI@Z @ 0x69C970A0 (--_ECUADBLog@@MAEPAXI@Z.c)
 */

CGCTask *__thiscall CGCTask::`scalar deleting destructor'(CGCTask *this, char a2)
{
  volatile signed __int32 *v3; // ecx
  bool v4; // zf

  v3 = (volatile signed __int32 *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v3 && !_InterlockedDecrement(v3 + 287) )
    CUADBLog::`vector deleting destructor'((CUADBLog *)v3, 1);
  v4 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( !v4 )
  {
    SetEvent(*((HANDLE *)this + 8));
    CloseHandle(*((HANDLE *)this + 8));
  }
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
