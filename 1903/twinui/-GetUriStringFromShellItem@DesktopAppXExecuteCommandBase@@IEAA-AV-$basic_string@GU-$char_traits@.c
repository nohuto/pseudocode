/*
 * XREFs of ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D5A8
 * Callers:
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D098 (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18014F7F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=2
std::wstring *__fastcall DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(
        DesktopAppXExecuteCommandBase *this,
        std::wstring *result,
        IShellItem *shellItem)
{
  HRESULT v5; // eax
  IUri *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUri> uri; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > absoluteUriString; // [rsp+60h] [rbp+18h] BYREF

  absoluteUriString.m_ptr = 0LL;
  uri.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
  v5 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_SFUIObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         (void **)&uri);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v5);
    __debugbreak();
  }
  ptr = uri.ptr_;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &absoluteUriString,
    0LL);
  v7 = ptr->GetAbsoluteUri(ptr, &absoluteUriString.m_ptr);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xF1u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v7);
    __debugbreak();
  }
  std::wstring::wstring(result, absoluteUriString.m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
  if ( absoluteUriString.m_ptr )
    SysFreeString(absoluteUriString.m_ptr);
  return result;
}
