/*
 * XREFs of ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x18016EFCC
 * Callers:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801723FC (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall AutoPlayTile::GetID(AutoPlayTile *this, wchar_t **ppszID)
{
  IAutoplayHandler *ptr; // r8
  __int64 result; // rax
  wchar_t *pszDownloadingHandler; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]

  ptr = this->_spHandler.ptr_;
  result = 2147943568LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(IAutoplayHandler *, wchar_t **))ptr->GetID)(this->_spHandler.ptr_, ppszID);
  pszDownloadingHandler = this->_pszDownloadingHandler;
  if ( pszDownloadingHandler )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszDownloadingHandler[v5] );
    return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)ppszID, pszDownloadingHandler, v5, v6, ppszID);
  }
  return result;
}
