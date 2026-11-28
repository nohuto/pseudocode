/*
 * XREFs of ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180239100
 * Callers:
 *     ?QueryInterface@CPlayExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2A0 (-QueryInterface@CPlayExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2B0 (-QueryInterface@CPlayExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2C0 (-QueryInterface@CPlayExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B2D0 (-QueryInterface@CPlayExecute@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CPlayCommandExecute_CreateInstance @ 0x18023F5B0 (CPlayCommandExecute_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayExecute::QueryInterface(CPlayExecute *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CPlayExecute::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
