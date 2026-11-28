/*
 * XREFs of CWindowPropStore_CreateInstance @ 0x1800A80A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCWindowPropStore@@AEAAPEAXI@Z @ 0x18027EC00 (--_GCWindowPropStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  LPUNKNOWN *v3; // rbx
  unsigned int v6; // esi
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  char *v9; // rdi
  unsigned int v10; // edx
  HRESULT FreeThreadedMarshaler; // ebp
  __int64 v13; // rax
  CWindowPropStore *v14; // [rsp+28h] [rbp-40h]

  v3 = 0LL;
  *a3 = 0LL;
  v14 = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = 1;
    *(_QWORD *)v8 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v8 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    v8[96] = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v6 = 0;
    v3 = (LPUNKNOWN *)v9;
    v14 = (CWindowPropStore *)v9;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    return v6;
  FreeThreadedMarshaler = QISearch(v3, &stru_18056D998, a2, a3);
  if ( FreeThreadedMarshaler < 0 )
  {
    v13 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v13 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v13 )
    {
      if ( v3[5]
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v9 + 1, v3 + 5), FreeThreadedMarshaler >= 0) )
      {
        FreeThreadedMarshaler = ((__int64 (__fastcall *)(LPUNKNOWN, const IID *, void **))v3[5]->lpVtbl->QueryInterface)(
                                  v3[5],
                                  a2,
                                  a3);
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 4, 0xFFFFFFFF) == 1 )
    CWindowPropStore::`scalar deleting destructor'(v14, v10);
  return (unsigned int)FreeThreadedMarshaler;
}
