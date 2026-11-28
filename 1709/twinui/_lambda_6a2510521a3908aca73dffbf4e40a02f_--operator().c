/*
 * XREFs of _lambda_6a2510521a3908aca73dffbf4e40a02f_::operator() @ 0x180025F80
 * Callers:
 *     wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___ @ 0x180026B30 (wil--ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180026010 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180026748 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800330B0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> __fastcall lambda_6a2510521a3908aca73dffbf4e40a02f_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  CImmersiveMonitor *v3; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT v5; // eax
  IAppLayoutItem **v6; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int identity; // [rsp+30h] [rbp+8h] BYREF

  v2 = WindowSizeConverter::EnsureEntry(*(WindowSizeConverter **)a1, **(IImmersiveMonitor ***)(a1 + 8));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x22Fu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v2);
    __debugbreak();
  }
  v3 = **(CImmersiveMonitor ***)(a1 + 8);
  GetUnmarshalClass = v3->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
    v5 = CImmersiveMonitor::GetIdentity(v3, &identity);
  else
    v5 = ((__int64 (__fastcall *)(CImmersiveMonitor *, unsigned int *))GetUnmarshalClass)(v3, &identity);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x233u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v5);
    __debugbreak();
  }
  v6 = **(IAppLayoutItem ****)(a1 + 16);
  v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                                                   (std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>> *)(*(_QWORD *)a1 + 136LL),
                                                   &identity);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
  result.ptr_ = v7->ptr_;
  *v6 = v7->ptr_;
  return result;
}
