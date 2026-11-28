/*
 * XREFs of ?QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EA40
 * Callers:
 *     ?QueryInterface@CFileAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED160 (-QueryInterface@CFileAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED170 (-QueryInterface@CFileAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileAssocList::QueryInterface(CFileAssocList *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CFileAssocList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
