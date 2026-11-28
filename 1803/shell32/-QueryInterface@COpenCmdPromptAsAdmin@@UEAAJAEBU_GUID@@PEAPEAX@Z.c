/*
 * XREFs of ?QueryInterface@COpenCmdPromptAsAdmin@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BEF00
 * Callers:
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1990 (-QueryInterface@COpenCmdPromptAsAdmin@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F19A0 (-QueryInterface@COpenCmdPromptAsAdmin@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
