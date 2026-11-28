/*
 * XREFs of ??1CDeleteDiskCacheTask@@EAE@XZ @ 0x69C8AFFC
 * Callers:
 *     ??_ECDeleteDiskCacheTask@@EAEPAXI@Z @ 0x69C8B110 (--_ECDeleteDiskCacheTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??_GCDeleteDiskCacheData@@QAEPAXI@Z @ 0x69C8B0B8 (--_GCDeleteDiskCacheData@@QAEPAXI@Z.c)
 */

void __thiscall CDeleteDiskCacheTask::~CDeleteDiskCacheTask(CDeleteDiskCacheTask *this)
{
  CDeleteDiskCacheData *v2; // ecx

  v2 = (CDeleteDiskCacheData *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 )
    CDeleteDiskCacheData::`scalar deleting destructor'(v2, (unsigned int)v2);
  CRunnableTask::~CRunnableTask(this);
}
