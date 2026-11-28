/*
 * XREFs of ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x180023BD8
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180025018 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct CGCTask *__fastcall CGCTask_Create(struct CUADBLog *a1, unsigned __int64 a2)
{
  struct CGCTask *result; // rax

  result = (struct CGCTask *)DirectUI::HAllocAndZero((DirectUI *)0x50, a2);
  if ( result )
  {
    *((_QWORD *)result + 5) = 1LL;
    *(_QWORD *)result = &CGCTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)result + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    *((_QWORD *)result + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)result + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)result + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_DWORD *)result + 12) = 0;
    *((_QWORD *)result + 7) = 0LL;
    *((_DWORD *)result + 16) = 0;
    *((_QWORD *)result + 9) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 300);
    *((_QWORD *)result + 9) = a1;
  }
  return result;
}
