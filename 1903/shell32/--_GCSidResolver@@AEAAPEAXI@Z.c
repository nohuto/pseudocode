/*
 * XREFs of ??_GCSidResolver@@AEAAPEAXI@Z @ 0x18027DDC8
 * Callers:
 *     CSidResolver_CreateInstance @ 0x18008BA40 (CSidResolver_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_Reset@CCachedUserName@@AEAAXXZ @ 0x18027F76C (-_Reset@CCachedUserName@@AEAAXXZ.c)
 */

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
  operator delete(this);
  return this;
}
