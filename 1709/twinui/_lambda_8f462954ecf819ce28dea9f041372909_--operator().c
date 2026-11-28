/*
 * XREFs of _lambda_8f462954ecf819ce28dea9f041372909_::operator() @ 0x1800260C0
 * Callers:
 *     wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___ @ 0x180026B10 (wil--ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180026010 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x18002677C (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800330B0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8f462954ecf819ce28dea9f041372909_::operator()(__int64 a1)
{
  CImmersiveMonitor *v2; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  WindowSizeConverter *v12; // rcx
  IAppLayoutItem **v13; // rbx
  IApplicationFrame *ptr; // rdi
  WindowSizeConverter *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int identity; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+70h] [rbp+30h] BYREF

  v2 = **(CImmersiveMonitor ***)a1;
  GetUnmarshalClass = v2->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
    v4 = CImmersiveMonitor::GetIdentity(v2, &identity);
  else
    v4 = ((__int64 (__fastcall *)(CImmersiveMonitor *, unsigned int *))GetUnmarshalClass)(v2, &identity);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1D5u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v4);
    __debugbreak();
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 136);
  result = *(_QWORD *)(v6 + 8);
  v8 = v6;
  if ( *(_BYTE *)(result + 25) )
    goto LABEL_12;
  do
  {
    if ( *(_DWORD *)(result + 32) < identity )
    {
      result = *(_QWORD *)(result + 16);
    }
    else
    {
      v8 = result;
      result = *(_QWORD *)result;
    }
  }
  while ( !*(_BYTE *)(result + 25) );
  if ( v8 == v6 || identity < *(_DWORD *)(v8 + 32) )
LABEL_12:
    v8 = *(_QWORD *)(v5 + 136);
  if ( v8 == v6 )
  {
    frame.ptr_ = 0LL;
    v9 = *(_QWORD *)(v5 + 128);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    v10 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)v9 + 24LL))(
            v9,
            &frame);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1DCu,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        v10);
    }
    else
    {
      v11 = WindowSizeConverter::EnsurePosition(retaddr, **(IImmersiveMonitor ***)a1, frame.ptr_);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        v13 = (IAppLayoutItem **)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                                   (std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>> *)(*(_QWORD *)(a1 + 8) + 136LL),
                                   &identity);
        ptr = frame.ptr_;
        if ( *v13 != (IAppLayoutItem *)frame.ptr_ )
        {
          v18.ptr_ = (IAppLayoutItem *)frame.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
          v18.ptr_ = *v13;
          *v13 = (IAppLayoutItem *)ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v18);
        }
        return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      }
    }
    wil::details::in1diag3::_Throw_Hr(v12, 0x1E4u, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v11);
    __debugbreak();
  }
  return result;
}
