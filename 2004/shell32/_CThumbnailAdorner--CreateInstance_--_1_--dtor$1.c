/*
 * XREFs of _CThumbnailAdorner::CreateInstance_::_1_::dtor$1 @ 0x18013A6BA
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CThumbnailAdorner::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 96), (const struct std::nothrow_t *)0x48);
}
