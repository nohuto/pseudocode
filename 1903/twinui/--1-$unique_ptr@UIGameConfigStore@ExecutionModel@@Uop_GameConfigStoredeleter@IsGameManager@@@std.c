/*
 * XREFs of ??1?$unique_ptr@UIGameConfigStore@ExecutionModel@@Uop_GameConfigStoredeleter@IsGameManager@@@std@@QEAA@XZ @ 0x1801870E4
 * Callers:
 *     _IsGameManager::IsGameManager_::_1_::dtor$1 @ 0x1800DBBFA (_IsGameManager--IsGameManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>(
        std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter> *this)
{
  if ( this->_Myptr )
    FreeGameConfigStoreClient();
}
