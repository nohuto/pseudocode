/*
 * XREFs of _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$12 @ 0x1800DB823
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180096140 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 168));
  }
}
