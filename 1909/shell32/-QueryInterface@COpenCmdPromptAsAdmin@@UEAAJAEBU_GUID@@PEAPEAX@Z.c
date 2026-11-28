/*
 * XREFs of ?QueryInterface@COpenCmdPromptAsAdmin@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803223D0
 * Callers:
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DDE0 (-QueryInterface@COpenCmdPromptAsAdmin@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DDF0 (-QueryInterface@COpenCmdPromptAsAdmin@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenCmdPromptAsAdmin::QueryInterface(COpenCmdPromptAsAdmin *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
