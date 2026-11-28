/*
 * XREFs of std::_Func_impl_no_alloc__lambda_cc70660e180ab69352ff515577ae2d24__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_Microsoft::Diagnostics::ScenarioParsingState_&&___ptr64_::_Do_call @ 0x1800F02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800EB504 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_cc70660e180ab69352ff515577ae2d24__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_Microsoft::Diagnostics::ScenarioParsingState______ptr64_::_Do_call(
        __int64 a1,
        __int64 *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  return Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback(
           *(Microsoft::Diagnostics::ScenarioManager **)(a1 + 8),
           a2,
           a3,
           *(__int64 ***)(a1 + 16),
           *(_BYTE *)(a1 + 24));
}
