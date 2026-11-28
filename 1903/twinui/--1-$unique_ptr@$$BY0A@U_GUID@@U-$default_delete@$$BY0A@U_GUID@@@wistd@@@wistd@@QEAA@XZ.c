/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x1801870B8
 * Callers:
 *     _IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor$0 @ 0x180188124 (_IsGameManager--GetGlobalStringFromGameConfigStore_--_1_--dtor$0.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$0 @ 0x180188667 (_IsGameManager--GetStringFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$1 @ 0x180188673 (_IsGameManager--GetStringFromGameConfigStore_--_1_--dtor$1.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0_0 @ 0x18018AD31 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0_0.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$2_0 @ 0x18018AD49 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$2_0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *this)
{
  _GUID *value; // rax

  value = this->__ptr_.__value_;
  this->__ptr_.__value_ = 0LL;
  if ( value )
    operator delete[](value);
}
