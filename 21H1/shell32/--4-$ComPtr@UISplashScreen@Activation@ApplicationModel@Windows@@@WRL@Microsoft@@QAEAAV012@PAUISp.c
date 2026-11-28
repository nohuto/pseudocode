/*
 * XREFs of ??4?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x69CEFA2F
 * Callers:
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPAUISplashScreen@345@E@Z @ 0x69CEFAF0 (-InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@App.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen>::operator=(
        int *this,
        int a2)
{
  int v3; // ecx
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v5);
    v3 = *this;
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
