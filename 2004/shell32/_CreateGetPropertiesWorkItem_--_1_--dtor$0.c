/*
 * XREFs of _CreateGetPropertiesWorkItem_::_1_::dtor$0 @ 0x18013C851
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CreateGetPropertiesWorkItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 136), (const struct std::nothrow_t *)&std::nothrow);
}
