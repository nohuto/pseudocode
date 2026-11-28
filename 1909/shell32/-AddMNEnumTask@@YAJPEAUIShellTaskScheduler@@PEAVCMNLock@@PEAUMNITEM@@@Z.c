/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x180528B0C
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180515240 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z @ 0x180528E7C (-Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  CMNEnumTask *v6; // rax
  CMNEnumTask *v7; // rbx
  int v8; // edi

  v6 = (CMNEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 12) = 3;
    *(_QWORD *)v6 = &CMNEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_DWORD *)v6 + 26) = *(_DWORD *)a3;
    *((_DWORD *)v6 + 27) = *((_DWORD *)a3 + 1);
    *((_QWORD *)v6 + 9) = a2;
    _InterlockedIncrement((volatile signed __int32 *)a2 + 26);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CMNEnumTask::Init(v7, *((struct _ITEMIDLIST_ABSOLUTE **)a3 + 1), *((struct IUnknown **)a3 + 2));
    if ( v8 >= 0 )
      v8 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, CMNEnumTask *, void *, __int64, int))a1->lpVtbl->AddTask)(
             a1,
             v7,
             &TASKID_BackgroundMNEnum,
             -1LL,
             0x10000000);
    (*(void (__fastcall **)(CMNEnumTask *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
