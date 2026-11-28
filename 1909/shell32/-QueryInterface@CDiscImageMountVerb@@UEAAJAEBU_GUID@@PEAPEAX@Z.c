/*
 * XREFs of ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036B3A0
 * Callers:
 *     ?QueryInterface@CDiscImageMountVerb@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EBB0 (-QueryInterface@CDiscImageMountVerb@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EBC0 (-QueryInterface@CDiscImageMountVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EBD0 (-QueryInterface@CDiscImageMountVerb@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EBE0 (-QueryInterface@CDiscImageMountVerb@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x18036B880 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscImageMountVerb::QueryInterface(CDiscImageMountVerb *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDiscImageMountVerb::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
