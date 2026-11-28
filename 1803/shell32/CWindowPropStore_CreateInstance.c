/*
 * XREFs of CWindowPropStore_CreateInstance @ 0x18004E9C0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004E930 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18009E20C (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  LPUNKNOWN *v3; // rbx
  unsigned int v6; // esi
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  char *v9; // rdi
  HRESULT FreeThreadedMarshaler; // esi
  __int64 v12; // rax
  _QWORD *lpMem; // [rsp+28h] [rbp-50h]

  v3 = 0LL;
  *a3 = 0LL;
  lpMem = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v8 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    *((_DWORD *)v8 + 4) = 1;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    v8[96] = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v6 = 0;
    v3 = (LPUNKNOWN *)v9;
    lpMem = v9;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    return v6;
  FreeThreadedMarshaler = QISearch(v3, &stru_1804E74A0, a2, a3);
  if ( FreeThreadedMarshaler < 0 )
  {
    v12 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v12 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 )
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
  {
    *lpMem = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    lpMem[1] = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    CDSA_Base<_tagpropertykey>::Destroy(v9 + 48);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(v9 + 40);
    CZeroInitNew::operator delete(lpMem);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
