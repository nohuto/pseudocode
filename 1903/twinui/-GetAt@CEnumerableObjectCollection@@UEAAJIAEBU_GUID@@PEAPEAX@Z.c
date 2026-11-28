/*
 * XREFs of ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180038400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::GetAt(
        CEnumerableObjectCollection *this,
        unsigned int iElement,
        const _GUID *riid,
        void **ppv)
{
  __int64 result; // rax
  IUnknown *v5; // rcx

  *ppv = 0LL;
  result = 2147942487LL;
  if ( iElement < LODWORD(this->_spaObjects._celem) )
  {
    _mm_lfence();
    v5 = this->_spaObjects._parray[iElement];
    return v5->QueryInterface(v5, riid, ppv);
  }
  return result;
}
