/*
 * XREFs of ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x1803D82CC
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x180057FE0 (CVerPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CVersionPropertyStore *__fastcall CVersionPropertyStore::`scalar deleting destructor'(CVersionPropertyStore *this)
{
  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  LocalFree(*((HLOCAL *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
