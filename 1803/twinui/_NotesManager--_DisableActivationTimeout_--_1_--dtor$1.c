/*
 * XREFs of _NotesManager::_DisableActivationTimeout_::_1_::dtor$1 @ 0x180272C19
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_DisableActivationTimeout_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>((__int64 *)(a2 + 40));
}
