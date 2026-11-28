/*
 * XREFs of ?GetSelection@CWRLExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180193AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::GetSelection(CWRLExecuteCommandBase *this, const _GUID *riid, void **ppv)
{
  IAssociationElement *paeAssoc; // rcx

  *ppv = 0LL;
  paeAssoc = this->_paeAssoc;
  if ( paeAssoc )
    return ((__int64 (__fastcall *)(IAssociationElement *, const _GUID *))paeAssoc->QueryInterface)(paeAssoc, riid);
  else
    return 2147500034LL;
}
