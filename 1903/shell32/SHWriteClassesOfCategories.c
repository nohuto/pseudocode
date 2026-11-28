/*
 * XREFs of SHWriteClassesOfCategories @ 0x18027CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Go@CComCatCacheTask@@QEAAJXZ @ 0x18027BC3C (-Go@CComCatCacheTask@@QEAAJXZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x18027BCEC (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18027C604 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 */

__int64 __fastcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  int v11; // edi
  CComCatCacheTask *v12; // rax
  CComCatCacheTask *v13; // rbx

  if ( a6 )
  {
    v11 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    v12 = (CComCatCacheTask *)DirectUI::HAllocAndZero((DirectUI *)0x70);
    v13 = v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 11) = 0;
      *((_DWORD *)v12 + 12) = 0;
      *((_QWORD *)v12 + 7) = 0LL;
      *((_DWORD *)v12 + 16) = 0;
      *((_DWORD *)v12 + 18) = 0;
      *((_DWORD *)v12 + 19) = 0;
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 11) = 0LL;
      *((_DWORD *)v12 + 10) = 1;
      *(_QWORD *)v12 = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
      *((_QWORD *)v12 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
      *((_QWORD *)v12 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
      *((_QWORD *)v12 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
      *((_QWORD *)v12 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
      *((_DWORD *)v12 + 24) = 1;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v11 = CComCatCacheTask::Initialize(v13, a1, a2, a3, a4, a5, hEvent);
      if ( v11 >= 0 )
        v11 = CComCatCacheTask::Go(v13);
      (*(void (__fastcall **)(CComCatCacheTask *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}
