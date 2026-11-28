/*
 * XREFs of _COperationStatusService::s_CreateInstance_::_1_::dtor$0 @ 0x180318DF2
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall COperationStatusService::s_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 56), (const struct std::nothrow_t *)&std::nothrow);
}
