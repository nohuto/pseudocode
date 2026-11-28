/*
 * XREFs of CWindowPropStore_CreateInstance @ 0x180091240
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18012BF0F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_GCWindowPropStore@@AEAAPEAXI@Z @ 0x1802B59B4 (--_GCWindowPropStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  LPVOID v7; // rbx
  unsigned int v8; // edx
  HRESULT FreeThreadedMarshaler; // edi
  __int64 v11; // rax
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_DWORD *)v6 + 4) = 1;
  *(_QWORD *)v6 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)v6 + 6) = 0LL;
  v6[96] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  FreeThreadedMarshaler = QISearch(v7, &stru_1805960D0, a2, a3);
  if ( FreeThreadedMarshaler < 0 )
  {
    v11 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v11 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v11 )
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
    CWindowPropStore::`scalar deleting destructor'((CWindowPropStore *)v7, v8);
  return (unsigned int)FreeThreadedMarshaler;
}
