/*
 * XREFs of ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011D594
 * Callers:
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011869C (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5E60 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180069094 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::unique_lock<std::recursive_mutex>::try_lock(__int64 a1)
{
  int v2; // eax
  char v3; // bl

  std::unique_lock<std::recursive_mutex>::_Validate(a1);
  v2 = _Mtx_trylock(*(_Mtx_t *)a1);
  v3 = 0;
  if ( v2 )
  {
    if ( v2 != 3 )
      std::_Throw_C_error(v2);
  }
  else
  {
    v3 = 1;
  }
  *(_BYTE *)(a1 + 8) = v3;
  return v3;
}
