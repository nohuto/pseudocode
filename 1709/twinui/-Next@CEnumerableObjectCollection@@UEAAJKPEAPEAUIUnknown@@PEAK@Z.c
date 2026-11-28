/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x1801B5270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int celt,
        IUnknown **rgelt,
        unsigned int *pceltFetched)
{
  unsigned int iNext; // r12d
  unsigned int v5; // edi
  IUnknown **v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, IUnknown **); // rcx
  int v12; // esi
  unsigned int v13; // eax

  iNext = this->_iNext;
  v5 = (unsigned int)this->IEnumUnknown::IUnknown::__vftable;
  v10 = rgelt;
  if ( v5 + celt < iNext )
    iNext = v5 + celt;
  while ( v5 < iNext )
  {
    v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(*(_QWORD *)&this->_cRef + 8LL * v5);
    v12 = (**v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, v10);
    if ( v12 < 0 )
    {
      while ( v10 > rgelt )
      {
        --v10;
        (*v10)->Release(*v10);
      }
      if ( pceltFetched )
        *pceltFetched = 0;
      return (unsigned int)v12;
    }
    ++v5;
    ++v10;
  }
  v13 = v5 - LODWORD(this->IEnumUnknown::IUnknown::__vftable);
  LODWORD(this->IEnumUnknown::IUnknown::__vftable) = v5;
  if ( pceltFetched )
    *pceltFetched = v13;
  return v13 < celt;
}
