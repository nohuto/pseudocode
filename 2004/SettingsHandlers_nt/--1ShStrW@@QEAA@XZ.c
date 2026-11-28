/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x180105140
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x18024D5B5 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18024D5C7 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C729C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
