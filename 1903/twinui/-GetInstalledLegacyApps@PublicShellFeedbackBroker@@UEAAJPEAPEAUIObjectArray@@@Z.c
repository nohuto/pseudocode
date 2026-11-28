/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180233830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18022FCF4 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180232AD0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1802332D8 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180234934 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        IObjectArray **result)
{
  int v3; // ebx
  HRESULT v4; // r9d
  unsigned int v5; // edx
  int v6; // eax
  Windows::Internal::Feedback::IFeedbackBroker *ptr; // rbx
  HRESULT v8; // eax
  PublicShellFeedbackBroker *v9; // rcx
  unsigned int v10; // edi
  unsigned int m_size; // r14d
  unsigned int v12; // ebx
  HRESULT v13; // eax
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spItem; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *> > legacyWin32Apps; // [rsp+30h] [rbp-50h] BYREF
  HRESULT hrIteration; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *> > v22; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v21 = -2LL;
  broker.ptr_ = 0LL;
  spCollection.ptr_ = 0LL;
  legacyWin32Apps.ptr_ = 0LL;
  if ( !result )
  {
    v3 = -2147024809;
    v4 = -2147024809;
    v5 = 185;
LABEL_20:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v4);
    goto LABEL_22;
  }
  *result = 0LL;
  *(_QWORD *)&v22.m_resultStorage = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&v22,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         *(HSTRING__ **)&v22.m_resultStorage,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&broker);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = 190;
LABEL_19:
    v4 = v6;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&spCollection.ptr_);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = 192;
    goto LABEL_19;
  }
  ptr = broker.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&legacyWin32Apps);
  v3 = ptr->get_InstalledWin32Applications(ptr, &legacyWin32Apps.ptr_);
  if ( v3 >= 0 )
  {
    hrIteration = 0;
    v22.m_v = (Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *> *)legacyWin32Apps.ptr_;
    v22.m_result = &hrIteration;
    v22.m_resultStorage = 0;
    v22.m_currentElement.ptr_ = 0LL;
    v8 = legacyWin32Apps.ptr_->get_Size(legacyWin32Apps.ptr_, &v22.m_size);
    *v22.m_result = v8;
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
      &v22,
      0);
    v10 = 0;
    m_size = v22.m_size;
    v12 = 0;
    while ( *v22.m_result >= 0 && v12 != m_size )
    {
      spItem.ptr_ = 0LL;
      v13 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
              v9,
              (Windows::Internal::Feedback::IFeedbackItem *)v22.m_currentElement.ptr_,
              &spItem.ptr_);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 201;
        goto LABEL_16;
      }
      v13 = spCollection.ptr_->AddObject(spCollection.ptr_, spItem.ptr_);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 202;
LABEL_16:
        wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v22.m_currentElement);
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
      v12 = ++v10;
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
        &v22,
        v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v22.m_currentElement);
    v6 = spCollection.ptr_->QueryInterface(
           spCollection.ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)result);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = 0;
      goto LABEL_22;
    }
    v5 = 205;
    goto LABEL_19;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&legacyWin32Apps);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCollection);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broker);
  return (unsigned int)v3;
}
