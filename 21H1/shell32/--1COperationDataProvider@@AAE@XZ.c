/*
 * XREFs of ??1COperationDataProvider@@AAE@XZ @ 0x69B1B8D5
 * Callers:
 *     ?Release@COperationDataProvider@@UAGKXZ @ 0x69B21040 (-Release@COperationDataProvider@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationDataProvider::~COperationDataProvider(COperationDataProvider *this)
{
  void *v2; // [esp-4h] [ebp-1Ch]
  void *v3; // [esp-4h] [ebp-1Ch]
  void *v4; // [esp-4h] [ebp-1Ch]

  *(_DWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_DWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  v2 = (void *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = 0;
  CoTaskMemFree(v2);
  v3 = (void *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  CoTaskMemFree(v4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 9);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
}
