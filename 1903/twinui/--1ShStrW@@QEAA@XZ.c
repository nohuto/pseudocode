/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18032ED44
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x18032F750 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180416244 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
