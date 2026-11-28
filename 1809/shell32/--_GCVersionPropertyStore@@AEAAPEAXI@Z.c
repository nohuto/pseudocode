/*
 * XREFs of ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x1803A5BB4
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x1800B1870 (CVerPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CVersionPropertyStore *__fastcall CVersionPropertyStore::`scalar deleting destructor'(CVersionPropertyStore *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 5) = 0LL;
  LocalFree(v2);
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
