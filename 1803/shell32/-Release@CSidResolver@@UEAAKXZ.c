/*
 * XREFs of ?Release@CSidResolver@@UEAAKXZ @ 0x18004D6E0
 * Callers:
 *     ?Release@CSidResolver@@W7EAAKXZ @ 0x1800F01D0 (-Release@CSidResolver@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidResolver::Release(CSidResolver *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
    *((_QWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
    LocalFree(*((HLOCAL *)this + 3));
    LocalFree(*((HLOCAL *)this + 5));
    LocalFree(*((HLOCAL *)this + 6));
    v3 = (void *)*((_QWORD *)this + 7);
    if ( v3 != (void *)-1LL )
      CoTaskMemFree(v3);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v4 = (void *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 8) = 0LL;
    CoTaskMemFree(v4);
    v5 = (void *)*((_QWORD *)this + 11);
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 20) = 0;
    CoTaskMemFree(v5);
    *((_QWORD *)this + 11) = 0LL;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
