/*
 * XREFs of ??1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D3C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$0 @ 0x1800EA41F (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$1 @ 0x1800EA42B (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x1800EA437 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x1800EA443 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x1800EA44F (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$5 @ 0x1800EA45B (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x1800ED3E3 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ExclusiveLock::~ExclusiveLock(Microsoft::Diagnostics::ExclusiveLock *this)
{
  __int64 v1; // rdx
  int v2; // ecx

  v1 = *(_QWORD *)this;
  v2 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  if ( v2 )
  {
    *(_DWORD *)(v1 + 12) = v2 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(v1 + 8), 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
}
