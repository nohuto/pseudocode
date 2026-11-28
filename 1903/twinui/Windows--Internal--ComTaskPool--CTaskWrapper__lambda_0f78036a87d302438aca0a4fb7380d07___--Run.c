/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f78036a87d302438aca0a4fb7380d07___::Run @ 0x180060090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f78036a87d302438aca0a4fb7380d07___::Run(
        const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *a1)
{
  const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *v2; // rdi
  HRESULT v3; // ebx
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> v4; // rdx
  IAgileReference *v5; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> v11; // [rsp+58h] [rbp+28h] BYREF

  v10.ptr_ = 0LL;
  v2 = a1 + 3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v10.ptr_ = 0LL;
  v3 = -2147467259;
  v4.ptr_ = v2->ptr_;
  if ( !v2->ptr_ )
    goto LABEL_16;
  v11.ptr_ = 0LL;
  if ( v4.ptr_->m_marshalingKind == MK_STRONG )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v11, v2);
  }
  else
  {
    v2->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&v11,
      (CMessageNotificationHolder *)v4.ptr_);
  }
  v10.ptr_ = 0LL;
  if ( v11.ptr_->m_marshalingKind != MK_STRONG )
  {
    ptr = v11.ptr_->m_stream.ptr_;
    v11.ptr_->m_stream.ptr_ = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  ptr,
                                  &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                  (LPVOID *)&v10.ptr_);
    goto LABEL_8;
  }
  if ( v11.ptr_->m_agileRef.m_agileRef.ptr_ )
  {
    v10.ptr_ = 0LL;
    v5 = v11.ptr_->m_agileRef.m_agileRef.ptr_;
    if ( v5 )
    {
      InterfaceAndReleaseStream = v5->Resolve(v5, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, (void **)&v10.ptr_);
LABEL_8:
      v3 = InterfaceAndReleaseStream;
      goto LABEL_9;
    }
    v3 = 0;
  }
  else
  {
    v10.ptr_ = 0LL;
    v3 = -2147024809;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11);
  if ( v3 < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x280u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v3);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  ((void (__fastcall *)(IImmersiveWindowManager *, CMarshaledInterface::CMarshalStream *, CMarshaledInterface::CMarshalStream *))v10.ptr_->GetMobodyApplication)(
    v10.ptr_,
    a1[4].ptr_,
    a1[2].ptr_);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
