/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18001E780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, IBandIDArray **ppBands)
{
  return CBandIDArray::s_CreateInstance((_DSA *const)this->marshaller_.ptr_, ppBands);
}
