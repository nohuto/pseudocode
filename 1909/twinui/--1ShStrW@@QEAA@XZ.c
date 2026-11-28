/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18032DEE4
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x18032E8F0 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18041B434 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
