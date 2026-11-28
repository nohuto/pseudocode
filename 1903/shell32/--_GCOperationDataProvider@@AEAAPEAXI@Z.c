/*
 * XREFs of ??_GCOperationDataProvider@@AEAAPEAXI@Z @ 0x1802D1854
 * Callers:
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x1802D88C0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

COperationDataProvider *__fastcall COperationDataProvider::`scalar deleting destructor'(COperationDataProvider *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_QWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  v2 = (void *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  operator delete(this);
  return this;
}
