/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180169714
 * Callers:
 *     _IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor$0 @ 0x18016A795 (_IsGameManager--GetGlobalStringFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$0 @ 0x18016AD21 (_IsGameManager--GetStringFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$1 @ 0x18016AD2D (_IsGameManager--GetStringFromGameConfigStore_--_1_--dtor$1.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0_0 @ 0x18016D46E (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0_0.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$2_0 @ 0x18016D486 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$2_0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete[](v1);
}
