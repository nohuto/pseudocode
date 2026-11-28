/*
 * XREFs of ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A670
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D6AF0 (-QueryInterface@CDuiRefThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A6D0 (-QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CDuiRefThread::QueryInterface(CDuiRefThread *this, const _GUID *riid, void **ppvObj)
{
  HRESULT result; // eax

  result = QISearch(this, `CDuiRefThread::QueryInterface'::`2'::qit, riid, ppvObj);
  if ( result == -2147467262 )
    return CRefThread::QueryInterface(this, riid, ppvObj);
  return result;
}
