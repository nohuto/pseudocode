/*
 * XREFs of ?QueryInterface@COpenOnlineExplorerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F910
 * Callers:
 *     ?QueryInterface@COpenOnlineExplorerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E1D0 (-QueryInterface@COpenOnlineExplorerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenOnlineExplorerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E1E0 (-QueryInterface@COpenOnlineExplorerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenOnlineExplorerCommand::QueryInterface(COpenOnlineExplorerCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenOnlineExplorerCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
