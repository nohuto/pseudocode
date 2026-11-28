/*
 * XREFs of _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1802E3F7E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<IImmersiveShellHookService> *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>(a2 + 10);
}
