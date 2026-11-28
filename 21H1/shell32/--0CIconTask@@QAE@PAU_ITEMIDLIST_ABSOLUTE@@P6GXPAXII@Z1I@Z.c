/*
 * XREFs of ??0CIconTask@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@P6GXPAXII@Z1I@Z @ 0x69CE8F08
 * Callers:
 *     ?AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@P6GXPAXII@Z4IPAH@Z @ 0x69CE8FE4 (-AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIS.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CIconTask *__thiscall CIconTask::CIconTask(
        CIconTask *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        void (__stdcall *a3)(void *, unsigned int, unsigned int),
        void *a4,
        unsigned int a5)
{
  CIconTask *v5; // ecx
  CIconTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v5 + 10) = a2;
  *((_DWORD *)v5 + 12) = a4;
  *((_DWORD *)v5 + 13) = a5;
  result = v5;
  *(_DWORD *)v5 = &CIconTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v5 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v5 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v5 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v5 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v5 + 11) = CMenuSFToolbar::s_IconCallback;
  return result;
}
