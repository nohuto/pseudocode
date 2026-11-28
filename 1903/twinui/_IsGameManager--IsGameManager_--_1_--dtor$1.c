/*
 * XREFs of _IsGameManager::IsGameManager_::_1_::dtor$1 @ 0x1800DBBFA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::IsGameManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>((std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter> *)(*(_QWORD *)(a2 + 64) + 16LL));
}
