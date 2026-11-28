/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x18006CC70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  unsigned __int64 i; // rdi
  IUnknown *v5; // rcx
  IUnknown **parray; // rcx

  this->IObjectCollection::IObjectArray::IUnknown::__vftable = (CEnumerableObjectCollection_vtbl *)CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  this->lpVtbl = (IEnumObjects_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  this->IEnumUnknown::IUnknown::__vftable = (IEnumUnknown_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  for ( i = 0LL; i < this->_spaObjects._celem; ++i )
  {
    v5 = this->_spaObjects._parray[i];
    if ( v5 )
      v5->Release(v5);
  }
  parray = this->_spaObjects._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_spaObjects._parray = 0LL;
  }
  this->_spaObjects._celem = 0LL;
  this->_spaObjects._celemCapacity = 0LL;
  this->_spaObjects._celem = 0LL;
  this->_spaObjects._celemCapacity = 0LL;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
