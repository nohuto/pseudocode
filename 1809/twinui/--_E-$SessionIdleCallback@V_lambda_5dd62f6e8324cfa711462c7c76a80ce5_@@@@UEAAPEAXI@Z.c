/*
 * XREFs of ??_E?$SessionIdleCallback@V_lambda_5dd62f6e8324cfa711462c7c76a80ce5_@@@@UEAAPEAXI@Z @ 0x18009BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdleCallback<_lambda_5dd62f6e8324cfa711462c7c76a80ce5_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
