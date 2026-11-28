/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x180225A6C
 * Callers:
 *     ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098 (-ReleaseSearcher@CDataDeployment@@QEAAXXZ.c)
 *     _CDataDeployment::WUSearchCompleted_CB_::_1_::dtor$0 @ 0x1802262E9 (_CDataDeployment--WUSearchCompleted_CB_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::Invoke_::_1_::dtor$0 @ 0x1802524C3 (_CSearchCompletedCallback--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
