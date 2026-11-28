/*
 * XREFs of _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800C99E8
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180017600 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009AD90 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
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
