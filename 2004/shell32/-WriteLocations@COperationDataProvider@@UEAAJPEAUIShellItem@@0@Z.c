/*
 * XREFs of ?WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z @ 0x18030A540
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationDataProvider::WriteLocations(COperationDataProvider *this, IUnknown *a2, IUnknown *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  HRESULT v7; // edi
  void *v8; // rcx
  void *v9; // rcx

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v7 = 0;
  v8 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  CoTaskMemFree(v8);
  if ( a2 )
    v7 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 9);
  v9 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  CoTaskMemFree(v9);
  if ( v7 >= 0 )
  {
    if ( a3 )
      v7 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 10);
    if ( v7 >= 0 )
      *((_DWORD *)this + 16) |= 1u;
  }
  LeaveCriticalSection(v6);
  return (unsigned int)v7;
}
