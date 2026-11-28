/*
 * XREFs of ?Release@CSidResolver@@UEAAKXZ @ 0x180093DC0
 * Callers:
 *     ?Release@CSidResolver@@W7EAAKXZ @ 0x18012FDF0 (-Release@CSidResolver@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSidResolver::Release(CSidResolver *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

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
    *((_QWORD *)this + 8) = 0LL;
    CoTaskMemFree(*((LPVOID *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 20) = 0;
    CoTaskMemFree(*((LPVOID *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
