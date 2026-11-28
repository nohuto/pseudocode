/*
 * XREFs of _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x180225D37
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::BeginSearch_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 48));
}
