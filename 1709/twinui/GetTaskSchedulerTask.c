/*
 * XREFs of GetTaskSchedulerTask @ 0x1804BAE50
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1804BAB58 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTaskSchedulerTask(ITaskService *pTaskService, ITaskFolder *ppTask, IRegisteredTask **a3)
{
  int v4; // ebx
  wchar_t *v5; // rax
  OLECHAR *v6; // rdi
  ITaskFolder *pTaskFolder; // [rsp+38h] [rbp+10h] BYREF

  pTaskFolder = ppTask;
  *a3 = 0LL;
  v4 = pTaskService->GetFolder(pTaskService, 0LL, &pTaskFolder);
  if ( v4 >= 0 )
  {
    v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
    v6 = v5;
    if ( v5 )
    {
      v4 = pTaskFolder->GetTask(pTaskFolder, v5, a3);
      SysFreeString(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    pTaskFolder->Release(pTaskFolder);
  }
  return (unsigned int)v4;
}
