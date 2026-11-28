/*
 * XREFs of _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800C6648
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180017350 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009A640 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
