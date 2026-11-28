/*
 * XREFs of ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801E8120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x1801E8040 (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeVideoCallActivationContext(
        Windows::ApplicationModel::Activation::IContactActivatedEventArgs *pContactEventArgs,
        HSTRING__ **phstrActivationContext)
{
  int v4; // ebx
  Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs *ptr; // rbx
  Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs *v6; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs> spVideoCallEventArgs; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceUserId; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+50h] [rbp+30h] BYREF

  *phstrActivationContext = 0LL;
  spVideoCallEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVideoCallEventArgs);
  v4 = pContactEventArgs->QueryInterface(
         pContactEventArgs,
         &GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684,
         (void **)&spVideoCallEventArgs);
  if ( v4 >= 0 )
  {
    strServiceId.hstr_ = 0LL;
    ptr = spVideoCallEventArgs.ptr_;
    WindowsDeleteString(0LL);
    strServiceId.hstr_ = 0LL;
    v4 = ptr->get_ServiceId(ptr, &strServiceId.hstr_);
    if ( v4 >= 0 )
    {
      strServiceUserId.hstr_ = 0LL;
      v6 = spVideoCallEventArgs.ptr_;
      WindowsDeleteString(0LL);
      strServiceUserId.hstr_ = 0LL;
      v4 = v6->get_ServiceUserId(v6, &strServiceUserId.hstr_);
      if ( v4 >= 0 )
        v4 = Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
               strServiceUserId.hstr_,
               strServiceId.hstr_,
               phstrActivationContext);
      WindowsDeleteString(strServiceUserId.hstr_);
    }
    WindowsDeleteString(strServiceId.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVideoCallEventArgs);
  return (unsigned int)v4;
}
