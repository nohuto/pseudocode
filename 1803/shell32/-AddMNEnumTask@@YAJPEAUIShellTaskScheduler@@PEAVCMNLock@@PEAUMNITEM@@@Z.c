/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x1804ADC60
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18049BF30 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  struct _ITEMIDLIST_RELATIVE **v6; // rax
  struct _ITEMIDLIST_RELATIVE **v7; // rbx
  __int64 v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // rdi
  int v10; // edi

  v6 = (struct _ITEMIDLIST_RELATIVE **)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    v6[7] = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 12) = 3;
    *v6 = (struct _ITEMIDLIST_RELATIVE *)&CMNEnumTask::`vftable'{for `IRunnableTask'};
    v6[1] = (struct _ITEMIDLIST_RELATIVE *)&CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v6[2] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v6[3] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v6[4] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    v6[10] = 0LL;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 26) = *(_DWORD *)a3;
    *((_DWORD *)v6 + 27) = *((_DWORD *)a3 + 1);
    v6[9] = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 26, 1u);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = *((_QWORD *)a3 + 2);
    v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a3 + 1);
    if ( v8 )
      CMarshaledInterface::Marshal((__int64)(v7 + 12), (__int64)&GUID_00000000_0000_0000_c000_000000000046, v8, 1);
    v10 = SHILClone(v9, v7 + 11);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, struct _ITEMIDLIST_RELATIVE **, void *, __int64, int))a1->lpVtbl->AddTask)(
              a1,
              v7,
              &TASKID_BackgroundMNEnum,
              -1LL,
              0x10000000);
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v7 + 2))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
