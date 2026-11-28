/*
 * XREFs of ??1NonRecursiveSharedLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D5C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings_::_1_::dtor$0 @ 0x1800E7AF4 (_Microsoft--Diagnostics--ScenarioManager--GetTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_1_::dtor$0 @ 0x1800EC68C (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::NonRecursiveSharedLock::~NonRecursiveSharedLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rdi
  int Ptr; // ebx

  v1 = *this;
  Ptr = (int)(*this)[1].Ptr;
  if ( Ptr != GetCurrentThreadId() )
    ReleaseSRWLockShared(v1);
}
