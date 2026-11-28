/*
 * XREFs of ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004766C
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047370 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A0A94 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetExperienceIdForView(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        HSTRING__ **result)
{
  HWND__ *v4; // rbx
  int v5; // ebx
  HRESULT v7; // eax
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  Windows::Storage::Streams::IDataReaderStatics *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IDataReader> reader; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IDataReaderStatics> statics; // [rsp+30h] [rbp-40h] BYREF
  unsigned int codeUnitsExpected; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v17 = -2LL;
  v4 = ShellExperienceUtils::WindowFromViewWrapper(view);
  buffer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&buffer);
  v5 = CoreQueryWindowService(
         v4,
         &GUID_765a1603_1b0c_42df_ae1f_0b025a855f4e,
         &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
         &buffer);
  if ( v5 >= 0 )
  {
    v7 = buffer.ptr_->get_Length(buffer.ptr_, &codeUnitsExpected);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x430u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v7);
      goto LABEL_2;
    }
    statics.ptr_ = 0LL;
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      RuntimeClass_Windows_Storage_Streams_DataReader,
      0x23u,
      0x22u);
    hstr = v18.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&statics);
    ActivationFactory = RoGetActivationFactory(hstr, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &statics);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x432u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        ActivationFactory);
      goto LABEL_9;
    }
    reader.ptr_ = 0LL;
    ptr = statics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&reader);
    v11 = ptr->FromBuffer(ptr, buffer.ptr_, &reader.ptr_);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1076;
    }
    else
    {
      v11 = reader.ptr_->ReadString(reader.ptr_, codeUnitsExpected, result);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&reader);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&statics);
        goto LABEL_2;
      }
      v12 = 1077;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v11);
    goto LABEL_8;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&buffer);
  return (unsigned int)v5;
}
