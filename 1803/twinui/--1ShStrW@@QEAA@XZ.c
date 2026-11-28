/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1802A7794
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1802A8122 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803AF2A0 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
