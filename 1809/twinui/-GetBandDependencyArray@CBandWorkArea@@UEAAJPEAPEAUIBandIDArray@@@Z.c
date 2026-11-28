/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18006FCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(HDSA *this, struct IBandIDArray **a2)
{
  return CBandIDArray::s_CreateInstance(this[3], a2);
}
