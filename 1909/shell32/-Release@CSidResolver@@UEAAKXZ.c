/*
 * XREFs of ?Release@CSidResolver@@UEAAKXZ @ 0x180032AB0
 * Callers:
 *     ?Release@CSidResolver@@W7EAAKXZ @ 0x18011C190 (-Release@CSidResolver@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSidResolver::Release(CSidResolver *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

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
    operator delete(this, 0x60uLL);
  }
  return v2;
}
