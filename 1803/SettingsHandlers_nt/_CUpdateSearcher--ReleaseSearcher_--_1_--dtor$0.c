/*
 * XREFs of _CUpdateSearcher::ReleaseSearcher_::_1_::dtor$0 @ 0x18025256B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::ReleaseSearcher_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 64));
}
