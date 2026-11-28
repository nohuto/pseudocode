/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1802FDA1C
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1802FE471 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803E2264 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
