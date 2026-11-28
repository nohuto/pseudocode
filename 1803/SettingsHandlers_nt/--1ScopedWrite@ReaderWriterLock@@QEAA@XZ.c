/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x180225A78
 * Callers:
 *     _CUpdateSearcher::StartUUPSearch_::_1_::dtor$1 @ 0x180076DDE (_CUpdateSearcher--StartUUPSearch_--_1_--dtor$1.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x180225D37 (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x180252412 (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::ReleaseSearcher_::_1_::dtor$0 @ 0x18025256B (_CUpdateSearcher--ReleaseSearcher_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x1802526A7 (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x18025276B (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
