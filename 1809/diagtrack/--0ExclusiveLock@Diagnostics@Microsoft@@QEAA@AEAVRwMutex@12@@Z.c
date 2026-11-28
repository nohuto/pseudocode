/*
 * XREFs of ??0ExclusiveLock@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@12@@Z @ 0x18010B678
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180115080 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x180110CA4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

Microsoft::Diagnostics::ExclusiveLock *__fastcall Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
        Microsoft::Diagnostics::ExclusiveLock *this,
        struct Microsoft::Diagnostics::RwMutex *a2)
{
  int v3; // ebx
  int v5; // ecx
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)a2 + 2);
  if ( v3 == GetCurrentThreadId() )
  {
    v6 = *((_DWORD *)a2 + 3);
    if ( v6 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v5, (unsigned __int64)a2, retaddr);
    else
      *((_DWORD *)a2 + 3) = v6 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)a2);
    _InterlockedExchange((volatile __int32 *)a2 + 2, GetCurrentThreadId());
  }
  return this;
}
