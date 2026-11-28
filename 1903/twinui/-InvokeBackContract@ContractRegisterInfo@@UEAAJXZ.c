/*
 * XREFs of ?InvokeBackContract@ContractRegisterInfo@@UEAAJXZ @ 0x1803B4610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegisterInfo::InvokeBackContract(ContractRegisterInfo *this)
{
  AgileGitPtr *p_m_listener; // rbx
  HRESULT v2; // eax
  IShellTargetingBackContractNotification *ptr; // rcx
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellTargetingBackContractNotification> back; // [rsp+30h] [rbp+8h] BYREF

  back.ptr_ = 0LL;
  p_m_listener = &this->m_listener;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&back);
  if ( p_m_listener->m_agileRef.ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           &p_m_listener->m_agileRef,
           &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           (void **)&back.ptr_);
    ptr = back.ptr_;
    v4 = v2;
  }
  else
  {
    ptr = 0LL;
    v4 = -2147024809;
    back.ptr_ = 0LL;
  }
  if ( v4 >= 0 )
  {
    ptr->TryInvokeBack(ptr);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Au,
      "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&back);
  return (unsigned int)v4;
}
