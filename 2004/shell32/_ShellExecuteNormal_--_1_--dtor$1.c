/*
 * XREFs of _ShellExecuteNormal_::_1_::dtor$1 @ 0x18013AA5A
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall ShellExecuteNormal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 40), (const struct std::nothrow_t *)&std::nothrow);
}
