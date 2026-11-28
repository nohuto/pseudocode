/*
 * XREFs of ??_GCSidResolver@@AEAAPEAXI@Z @ 0x1802AD238
 * Callers:
 *     CSidResolver_CreateInstance @ 0x180093CD0 (CSidResolver_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Reset@CCachedUserName@@AEAAXXZ @ 0x1802AEC60 (-_Reset@CCachedUserName@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
CSidResolver *__fastcall CSidResolver::`scalar deleting destructor'(CSidResolver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
  *((_QWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
  LocalFree(*((HLOCAL *)this + 3));
  LocalFree(*((HLOCAL *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 != (void *)-1LL )
    CoTaskMemFree(v2);
  CCachedUserName::_Reset((CSidResolver *)((char *)this + 64));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
