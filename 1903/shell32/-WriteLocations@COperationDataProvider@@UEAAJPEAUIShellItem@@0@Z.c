/*
 * XREFs of ?WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z @ 0x1802D9C10
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 */

__int64 __fastcall COperationDataProvider::WriteLocations(COperationDataProvider *this, IUnknown *a2, IUnknown *a3)
{
  HRESULT v6; // edi
  void *v7; // rcx
  void *v8; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v6 = 0;
  v7 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  CoTaskMemFree(v7);
  if ( a2 )
    v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 9);
  v8 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  CoTaskMemFree(v8);
  if ( v6 >= 0 )
  {
    if ( a3 )
      v6 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 10);
    if ( v6 >= 0 )
      *((_DWORD *)this + 16) |= 1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
