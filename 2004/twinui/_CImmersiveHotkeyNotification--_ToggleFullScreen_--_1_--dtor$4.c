/*
 * XREFs of _CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor$4 @ 0x18024170C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B5AC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~2u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
  }
}
