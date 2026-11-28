/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BD9C
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18001BE64 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18001BF30 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x18001B7AC (Windows--Internal--ComTaskPool--QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_NotifyPolicyChange(__int64 a1, __int64 a2, int a3)
{
  int CallbackArray; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 192), &v15);
  v7 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)CallbackArray,
      v11);
  }
  else
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    v11 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v13[0] = (__int64)v15;
    v12 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___(
           v9,
           v8,
           *(_DWORD *)(a1 + 256),
           (__int64)&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v7,
        v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v7;
}
