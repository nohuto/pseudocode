/*
 * XREFs of ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1803A1450
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___ @ 0x1803A0AE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___.c)
 */

__int64 __fastcall EDPNotificationHost::WindowEnterpriseIdChanged(EDPNotificationHost *this, HWND__ *window)
{
  HRESULT CallbackArray; // eax
  unsigned int v5; // r8d
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  EDPNotificationHost::WindowEnterpriseIdChanged::__l5::<lambda_4eac433ba236deffb381b6a9968cdb22> v9; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+40h] [rbp+8h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)&this->_rgPublish, &listeners.ptr_);
  if ( CallbackArray >= 0 )
  {
    v9.listeners = listeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v9.listeners);
    v5 = *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
    v9.window = window;
    Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___(v7, v6, v5, &v9);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9.listeners);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x153u,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return 0LL;
}
