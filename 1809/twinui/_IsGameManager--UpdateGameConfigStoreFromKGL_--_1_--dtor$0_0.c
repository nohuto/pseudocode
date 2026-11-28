/*
 * XREFs of _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0_0 @ 0x1800C3360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return wil::unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>::~unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>(a2 + 120);
}
