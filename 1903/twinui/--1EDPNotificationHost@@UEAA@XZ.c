/*
 * XREFs of ??1EDPNotificationHost@@UEAA@XZ @ 0x1803703EC
 * Callers:
 *     ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x180370810 (--_GEDPNotificationHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008D620 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 */

void __fastcall EDPNotificationHost::~EDPNotificationHost(EDPNotificationHost *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_m_listeners; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IImmersiveWindowManager *v4; // rsi

  p_m_listeners = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_listeners;
  parray = this->m_listeners._rgspCallbacks._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( p_m_listeners[3].ptr_ )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_m_listeners[2].ptr_[(_QWORD)v4]);
        v4 = (IImmersiveWindowManager *)((char *)v4 + 1);
      }
      while ( v4 < p_m_listeners[3].ptr_ );
      parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)p_m_listeners[2].ptr_;
    }
    CoTaskMemFree(parray);
    p_m_listeners[2].ptr_ = 0LL;
  }
  p_m_listeners[3].ptr_ = 0LL;
  p_m_listeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_listeners);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dialog);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(&this->m_wnfDialogCancelSubscription);
  this->refcount_ = -1073741823;
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
