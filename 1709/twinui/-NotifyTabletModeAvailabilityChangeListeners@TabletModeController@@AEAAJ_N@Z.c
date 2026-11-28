/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x18043A9D8
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18043AE0C (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x180439F5C (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(
        TabletModeController *this,
        bool availability)
{
  HRESULT CallbackArray; // eax
  HRESULT v5; // ebx
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  TabletModeController::NotifyTabletModeAvailabilityChangeListeners::__l2::<lambda_8ad3f418415a7c27417d9d19a8e692f2> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+40h] [rbp+8h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_tabletModeAvailabilityListeners, &listeners.ptr_);
  v5 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    options.listeners = listeners;
    options.availability = availability;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&options.listeners);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___(
           v7,
           v6,
           this->m_availabilityCallingContext,
           &options);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&options.listeners);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2F5u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2ECu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return (unsigned int)v5;
}
