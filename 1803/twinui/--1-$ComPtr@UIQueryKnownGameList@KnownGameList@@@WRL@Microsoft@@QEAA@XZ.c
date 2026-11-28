/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180096FF4
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$0 @ 0x180076328 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$0.c)
 *     _IsGameManager::IsGameManager_::_1_::dtor$2 @ 0x1801144A9 (_IsGameManager--IsGameManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(a1);
}
