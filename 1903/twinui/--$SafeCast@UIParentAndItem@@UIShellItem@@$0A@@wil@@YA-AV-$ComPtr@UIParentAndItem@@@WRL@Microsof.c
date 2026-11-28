/*
 * XREFs of ??$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA?AV?$ComPtr@UIParentAndItem@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180151FB8
 * Callers:
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159D64 (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall wil::SafeCast<IParentAndItem,IShellItem,0>(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        IShellItem *object)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->ptr_ = 0LL;
  if ( object )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
    v4 = object->QueryInterface(object, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&result->ptr_);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x4Eu, "internal\\onecoreshell\\private\\inc\\wil\\wrlhelpers.h", v4);
      __debugbreak();
    }
  }
  return result;
}
