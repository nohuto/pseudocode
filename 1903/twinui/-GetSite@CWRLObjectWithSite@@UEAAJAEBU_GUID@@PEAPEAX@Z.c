/*
 * XREFs of ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLObjectWithSite::GetSite(CWRLObjectWithSite *this, const _GUID *riid, void **ppvSite)
{
  IUnknown *ptr; // rcx

  *ppvSite = 0LL;
  ptr = this->_spunkSite.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IUnknown *, const _GUID *))ptr->QueryInterface)(ptr, riid);
  else
    return 2147500037LL;
}
