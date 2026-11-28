/*
 * XREFs of ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18043EC40
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x18035CFF8 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18043EDBC (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18043EDE0 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18043EF8C (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 */

__int64 __fastcall DisconnectDisplay(HSTRING__ *AEPDeviceId, unsigned __int64 dwUIThreadId)
{
  unsigned int v2; // esi
  wil::details::static_lazy<DisplayPickerHelperTelemetry> *v4; // rcx
  DisplayPickerHelperTelemetry *v5; // rax
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v8; // ebx
  Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelper> spDeviceAssociationAndAccessHelper; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Casting::Internal::IDeviceAssociationAndAccessHelperFactory> spDeviceAssociationAndAccessHelperFactory; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v2 = dwUIThreadId;
  if ( DisplayPickerHelperTelemetry::IsEnabled((unsigned __int8)AEPDeviceId, dwUIThreadId) )
  {
    v5 = wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
           v4,
           lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
    DisplayPickerHelperTelemetry::TraceDbgMsg_(v5, L"DisconnectDisplay(%ls, %d) ", AEPDeviceId, v2);
  }
  spDeviceAssociationAndAccessHelperFactory.ptr_ = 0LL;
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    RuntimeClass_Windows_Media_Casting_Internal_DeviceAssociationAndAccessHelper,
    0x40u,
    0x3Fu);
  hstr = v15.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceAssociationAndAccessHelperFactory);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426,
                        &spDeviceAssociationAndAccessHelperFactory);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    spDeviceAssociationAndAccessHelper.ptr_ = 0LL;
    ptr = spDeviceAssociationAndAccessHelperFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceAssociationAndAccessHelper);
    v10 = ptr->CreateDeviceAssociationAndAccessHelperForDeviceId(
            ptr,
            AEPDeviceId,
            0LL,
            DeviceInformationKind_AssociationEndpoint,
            v2,
            CastingProtocols_Miracast,
            &spDeviceAssociationAndAccessHelper.ptr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = spDeviceAssociationAndAccessHelper.ptr_->Disconnect(spDeviceAssociationAndAccessHelper.ptr_);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v11 = 317;
    }
    else
    {
      v11 = 314;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      v10);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceAssociationAndAccessHelper);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x137u,
    "onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
    ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeviceAssociationAndAccessHelperFactory);
  return v8;
}
