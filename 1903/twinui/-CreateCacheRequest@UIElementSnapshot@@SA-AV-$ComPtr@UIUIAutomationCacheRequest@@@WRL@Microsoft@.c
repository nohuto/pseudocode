/*
 * XREFs of ?CreateCacheRequest@UIElementSnapshot@@SA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomation@@@34@@Z @ 0x1802468EC
 * Callers:
 *     ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023C9C0 (--0UISearchContext@@QEAA@V-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V-$ComPtr@UIUIAutomationTreeW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x1802472C8 (-_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall UIElementSnapshot::CreateCacheRequest(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        Microsoft::WRL::ComPtr<IUIAutomation> automation)
{
  IUIAutomation_vtbl *v4; // rdi
  __int64 (__fastcall *v5)(IUIAutomation_vtbl *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *); // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  IUIAutomationCacheRequest *ptr; // rdi
  HRESULT (__fastcall *GetMobodyApplication)(IUIAutomationCacheRequest *, int); // rbx
  unsigned int ResourceMetadataPropertyId; // eax
  HRESULT v21; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  result->ptr_ = 0LL;
  v4 = automation.ptr_->__vftable;
  v5 = (__int64 (__fastcall *)(IUIAutomation_vtbl *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))*((_QWORD *)automation.ptr_->QueryInterface + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
  v6 = v5(v4, result);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x3Du, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v6);
    __debugbreak();
  }
  v7 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64))result->ptr_->GetDefaultApplication)(
         result->ptr_,
         10014LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x3Fu, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v7);
    __debugbreak();
  }
  v8 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64))result->ptr_->GetDefaultApplication)(
         result->ptr_,
         10002LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x40u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v8);
    __debugbreak();
  }
  v9 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30001);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x42u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v9);
    __debugbreak();
  }
  v10 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30015);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x43u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v10);
    __debugbreak();
  }
  v11 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30005);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x44u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v11);
    __debugbreak();
  }
  v12 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30040);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x45u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v12);
    __debugbreak();
  }
  v13 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30043);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x46u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v13);
    __debugbreak();
  }
  v14 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30045);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x47u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v14);
    __debugbreak();
  }
  v15 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30002);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x48u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v15);
    __debugbreak();
  }
  v16 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30011);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x49u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v16);
    __debugbreak();
  }
  v17 = result->ptr_->GetMobodyApplication(result->ptr_, (IImmersiveApplication **)30020);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x4Au, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v17);
    __debugbreak();
  }
  ptr = (IUIAutomationCacheRequest *)result->ptr_;
  GetMobodyApplication = (HRESULT (__fastcall *)(IUIAutomationCacheRequest *, int))result->ptr_->GetMobodyApplication;
  ResourceMetadataPropertyId = UIElementSnapshot::_GetResourceMetadataPropertyId();
  v21 = GetMobodyApplication(ptr, ResourceMetadataPropertyId);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x4Bu, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)automation.ptr_);
  return result;
}
