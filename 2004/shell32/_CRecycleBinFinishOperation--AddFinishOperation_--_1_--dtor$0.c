/*
 * XREFs of _CRecycleBinFinishOperation::AddFinishOperation_::_1_::dtor$0 @ 0x1803A24DA
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CRecycleBinFinishOperation::AddFinishOperation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 64), (const struct std::nothrow_t *)0x28);
}
