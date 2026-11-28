/*
 * XREFs of _FileSystemInterruptSource::ParseFileName_::_1_::dtor$3 @ 0x18013AB86
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall FileSystemInterruptSource::ParseFileName_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 88), (const struct std::nothrow_t *)&std::nothrow);
}
