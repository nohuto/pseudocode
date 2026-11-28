/*
 * XREFs of CVerbStateTask_CreateInstance @ 0x18000B000
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B1E0 (-QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A5260 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CVerbStateTask_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CVerbStateTask *v5; // rax
  CVerbStateTask *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CVerbStateTask *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *((_DWORD *)v5 + 20) = 0;
    *((_DWORD *)v5 + 10) = 1;
    *((_DWORD *)v5 + 12) = 2;
    *(_QWORD *)v5 = &CVerbStateTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v5 + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v5 + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v5 + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v5 + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v5 + 9) = &CVerbStateTask::`vftable';
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *((_QWORD *)v5 + 15) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    Interface = CVerbStateTask::QueryInterface(v6, a2, a3);
    CRunnableTask::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
