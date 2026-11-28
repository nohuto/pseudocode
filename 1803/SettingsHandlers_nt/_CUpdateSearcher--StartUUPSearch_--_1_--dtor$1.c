/*
 * XREFs of _CUpdateSearcher::StartUUPSearch_::_1_::dtor$1 @ 0x180076DDE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::StartUUPSearch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((ReaderWriterLock::ScopedWrite *)(a2 + 120));
}
