/*
 * XREFs of _CreateStatusBarPropertyStore_::_1_::dtor$0 @ 0x18013B727
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CreateStatusBarPropertyStore_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 128), (const struct std::nothrow_t *)&std::nothrow);
}
