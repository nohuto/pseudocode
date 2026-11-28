/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025FA30
 * Callers:
 *     ?QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E280 (-QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E290 (-QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::QueryInterface(CRemoveMediaServerCommand *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
