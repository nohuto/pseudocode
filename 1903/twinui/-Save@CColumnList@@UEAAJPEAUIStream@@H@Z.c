/*
 * XREFs of ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1804142B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CColumnList::Save(CColumnList *this, IStream *pstm, int __formal)
{
  return SaveNoPtrDSAToStream<CColumnList::ALCOLINFO>(pstm, (CDSA<CColumnList::ALCOLINFO> *)&this->_cRef);
}
