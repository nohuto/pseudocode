/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1802FCEAC
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1802FD901 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803E19F4 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
