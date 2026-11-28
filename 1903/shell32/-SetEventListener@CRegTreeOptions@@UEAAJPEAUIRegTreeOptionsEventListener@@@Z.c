/*
 * XREFs of ?SetEventListener@CRegTreeOptions@@UEAAJPEAUIRegTreeOptionsEventListener@@@Z @ 0x180374410
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::SetEventListener(struct IUnknown **this, struct IUnknown *a2)
{
  ATL::AtlComPtrAssign(this + 8, a2);
  return 0LL;
}
