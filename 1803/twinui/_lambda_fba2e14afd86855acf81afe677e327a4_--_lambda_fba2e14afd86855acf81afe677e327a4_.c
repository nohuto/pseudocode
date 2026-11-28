/*
 * XREFs of _lambda_fba2e14afd86855acf81afe677e327a4_::_lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x180061D30
 * Callers:
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1802EE9C0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F728 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_fba2e14afd86855acf81afe677e327a4_::_lambda_fba2e14afd86855acf81afe677e327a4_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rcx

  *(_QWORD *)(a1 + 8) = a2[1];
  v7 = a4;
  *(_QWORD *)(a1 + 16) = a2[2];
  v8 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = v8;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 25) = *((_BYTE *)a2 + 25) + 1;
  *((_BYTE *)a2 + 24) = 1;
  v9 = *a3;
  *(_QWORD *)(a1 + 32) = *a3;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 132), (volatile int *)a2);
  *(_QWORD *)(a1 + 40) = *v7;
  *(_DWORD *)(a1 + 48) = *a5;
  *(_QWORD *)(a1 + 56) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 56));
  return a1;
}
