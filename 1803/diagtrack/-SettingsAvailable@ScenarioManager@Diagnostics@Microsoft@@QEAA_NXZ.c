/*
 * XREFs of ?SettingsAvailable@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18015B48C
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800E6B30 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioManager::SettingsAvailable(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v1; // rbx
  int v3; // edi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ecx
  bool v7; // di
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this + 568;
  v3 = *((_DWORD *)this + 144);
  if ( v3 == GetCurrentThreadId() )
  {
    v5 = *((_DWORD *)v1 + 3);
    if ( v5 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v4, (ULONG_PTR)v1, retaddr);
    else
      *((_DWORD *)v1 + 3) = v5 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v1);
    _InterlockedExchange((volatile __int32 *)v1 + 2, GetCurrentThreadId());
  }
  v6 = *((_DWORD *)v1 + 3);
  v7 = *((_QWORD *)this + 74) != 0LL;
  if ( v6 )
  {
    *((_DWORD *)v1 + 3) = v6 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v1 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
  return v7;
}
