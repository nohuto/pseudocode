/*
 * XREFs of _lambda_ec415a2f765dff34796d36b02ca9083b_::_lambda_invoker_cdecl_ @ 0x18004CC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18004EE90 (-GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ec415a2f765dff34796d36b02ca9083b_::_lambda_invoker_cdecl_(CLanguageLogicSingleton *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int32 v5; // [rsp+40h] [rbp+8h] BYREF
  struct ILanguagePackInstaller *v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( (int)CLanguageLogicSingleton::GetLanguagePackInstaller(this, &v6) >= 0 )
    {
      v5 = *((_DWORD *)this + 65);
      (*(void (__fastcall **)(struct ILanguagePackInstaller *, __int32 *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
      _InterlockedExchange((volatile __int32 *)this + 65, v5);
    }
    RoUninitialize(v3, v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
