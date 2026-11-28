/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180168ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int celt,
        IUnknown **rgelt,
        unsigned int *pceltFetched)
{
  unsigned int v4; // edi
  IUnknown **v9; // rbx
  unsigned int iNext; // r12d
  __int64 (__fastcall ***v11)(_QWORD, GUID *, IUnknown **); // rcx
  int v12; // esi
  unsigned int v13; // eax

  v4 = (unsigned int)this->IEnumUnknown::IUnknown::__vftable;
  v9 = rgelt;
  iNext = v4 + celt;
  if ( v4 + celt >= this->_iNext )
    iNext = this->_iNext;
  while ( v4 < iNext )
  {
    v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(*(_QWORD *)&this->_cRef + 8LL * v4);
    v12 = (**v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, v9);
    if ( v12 < 0 )
    {
      while ( v9 > rgelt )
      {
        --v9;
        (*v9)->Release(*v9);
      }
      if ( pceltFetched )
        *pceltFetched = 0;
      return (unsigned int)v12;
    }
    ++v4;
    ++v9;
  }
  v13 = v4 - LODWORD(this->IEnumUnknown::IUnknown::__vftable);
  LODWORD(this->IEnumUnknown::IUnknown::__vftable) = v4;
  if ( pceltFetched )
    *pceltFetched = v13;
  return v13 < celt;
}
