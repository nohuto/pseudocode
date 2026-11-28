/*
 * XREFs of sub_18009F530 @ 0x18009F530
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B63E4 @ 0x1802B63E4 (sub_1802B63E4.c)
 */

__int64 __fastcall sub_18009F530(__int64 a1, const IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  LPVOID v7; // rbx
  HRESULT FreeThreadedMarshaler; // edi
  __int64 v10; // rax
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_DWORD *)v6 + 4) = 1;
  *(_QWORD *)v6 = &off_180598FC8;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 1) = off_180598FA0;
  *((_QWORD *)v6 + 6) = 0LL;
  v6[96] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  FreeThreadedMarshaler = QISearch(v7, &stru_180598F70, a2, a3);
  if ( FreeThreadedMarshaler < 0 )
  {
    v10 = 3LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v10 = 0x46000000000000C0LL - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      if ( *((_QWORD *)v7 + 5)
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7 + 1, (LPUNKNOWN *)v7 + 5),
            FreeThreadedMarshaler >= 0) )
      {
        FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, const IID *, void **))v7 + 5))(
                                  *((_QWORD *)v7 + 5),
                                  a2,
                                  a3);
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 4, 0xFFFFFFFF) == 1 )
    sub_1802B63E4(v7);
  return (unsigned int)FreeThreadedMarshaler;
}
