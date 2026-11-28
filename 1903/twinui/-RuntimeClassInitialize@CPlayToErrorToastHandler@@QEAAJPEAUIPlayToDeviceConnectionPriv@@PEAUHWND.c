/*
 * XREFs of ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x18039BDC4
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x180398154 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND_.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039DB78 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::RuntimeClassInitialize(
        CPlayToErrorToastHandler *this,
        IPlayToDeviceConnectionPriv *pConnection,
        HWND__ *hwndSource,
        const wchar_t *szAppId,
        wchar_t *szDeviceDisplayName)
{
  int v8; // ebx
  PlayToDeviceConnectionStatePriv currentState; // [rsp+50h] [rbp+8h] BYREF

  this->_hwndSource = hwndSource;
  v8 = AgileGitPtr::Initialize(
         &this->_spAgileConnection,
         (AgileReferenceOptions)pConnection,
         &GUID_55446690_c275_46dc_94ae_6b783c04c425,
         pConnection);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &this->_spszAppId,
           szAppId,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszDeviceName,
             szDeviceDisplayName,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDeviceId);
        this->_spszDeviceId._cchStringData = -1LL;
        this->_spszDeviceId._cchStringDataCapacity = -1LL;
        v8 = pConnection->GetTargetDeviceID(pConnection, (wchar_t **)&this->_spszDeviceId);
        if ( v8 >= 0 )
        {
          v8 = pConnection->RegisterForDeviceConnectionEvents(pConnection, this, &this->_ertConnection, &currentState);
          if ( v8 >= 0 )
          {
            if ( currentState )
              CPlayToErrorToastHandler::_UnregisterEventHandler(this);
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
