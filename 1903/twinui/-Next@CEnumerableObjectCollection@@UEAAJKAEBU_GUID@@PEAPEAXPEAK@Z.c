/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x180168DF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int celt,
        const _GUID *riid,
        void **rgelt,
        unsigned int *pceltFetched)
{
  unsigned int cRef; // edi
  void **v10; // rbx
  unsigned int parray; // r15d
  __int64 (__fastcall ***v12)(_QWORD, const _GUID *, void **); // rcx
  int v13; // esi
  unsigned int v14; // eax

  cRef = this->_cRef;
  v10 = rgelt;
  parray = cRef + celt;
  if ( cRef + celt >= LODWORD(this->_spaObjects._parray) )
    parray = (unsigned int)this->_spaObjects._parray;
  while ( cRef < parray )
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->_iNext + 8LL * cRef);
    v13 = (**v12)(v12, riid, v10);
    if ( v13 < 0 )
    {
      while ( v10 > rgelt )
      {
        --v10;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
      }
      if ( pceltFetched )
        *pceltFetched = 0;
      return (unsigned int)v13;
    }
    ++cRef;
    ++v10;
  }
  v14 = cRef - this->_cRef;
  this->_cRef = cRef;
  if ( pceltFetched )
    *pceltFetched = v14;
  return v14 < celt;
}
