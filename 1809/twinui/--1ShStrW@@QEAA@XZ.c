/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18030EB84
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x18030F5B0 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F1F74 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
