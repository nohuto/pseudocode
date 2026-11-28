/*
 * XREFs of ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159D64
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180162EE0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA?AV?$ComPtr@UIParentAndItem@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180151FB8 (--$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA-AV-$ComPtr@UIParentAndItem@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall wil::GetChildIdList(
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *result,
        IShellItem *item)
{
  IImmersiveWindowManager *ptr; // rcx
  HRESULT v4; // eax
  _ITEMID_CHILD *value; // rcx
  _ITEMID_CHILD *v7; // [rsp+48h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<IParentAndItem> resulta; // [rsp+80h] [rbp+20h] BYREF

  result->__ptr_.__value_ = 0LL;
  ptr = wil::SafeCast<IParentAndItem,IShellItem,0>((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resulta, item)->ptr_;
  v7 = 0LL;
  v8 = 1;
  v4 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, _QWORD, _ITEMID_CHILD **))ptr->GetDefaultApplication)(
         ptr,
         0LL,
         0LL,
         &v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x3Du,
      "internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      v4);
  if ( v8 )
  {
    value = result->__ptr_.__value_;
    result->__ptr_.__value_ = v7;
    if ( value )
      CoTaskMemFree((LPVOID)value);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&resulta);
  return result;
}
