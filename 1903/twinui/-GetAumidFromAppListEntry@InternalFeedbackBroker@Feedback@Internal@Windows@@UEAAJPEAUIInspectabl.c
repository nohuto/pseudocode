/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x18022D200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DDE0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        IInspectable *appListEntry,
        HSTRING__ **value)
{
  HRESULT result; // eax
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // edx
  Windows::ApplicationModel::Core::Internal::IAppListEntryInternal *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::Internal::IAppListEntryInternal> spAppListEntry; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+68h] [rbp+28h] BYREF

  v12 = -2LL;
  result = Windows::Internal::Feedback::HasPackageQueryCapability();
  if ( result >= 0 )
  {
    if ( value )
      *value = 0LL;
    if ( appListEntry && value )
    {
      spUnknown.ptr_ = appListEntry;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spUnknown);
      spAppListEntry.ptr_ = 0LL;
      aumid.hstr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppListEntry);
      v6 = appListEntry->QueryInterface(
             appListEntry,
             &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
             (void **)&spAppListEntry);
      v7 = v6;
      if ( v6 >= 0 )
      {
        ptr = spAppListEntry.ptr_;
        WindowsDeleteString(aumid.hstr_);
        aumid.hstr_ = 0LL;
        v6 = ptr->get_ApplicationUserModelId(ptr, &aumid.hstr_);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v6 = WindowsDuplicateString(aumid.hstr_, value);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v7 = 0;
            goto LABEL_14;
          }
          v8 = 169;
        }
        else
        {
          v8 = 168;
        }
      }
      else
      {
        v8 = 167;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", v6);
LABEL_14:
      WindowsDeleteString(aumid.hstr_);
      aumid.hstr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppListEntry);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnknown);
      return v7;
    }
    return -2147024809;
  }
  return result;
}
