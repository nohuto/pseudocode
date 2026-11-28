/*
 * XREFs of ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x18009F4EC
 * Callers:
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18009F4E0 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18009F5B0 (-PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x18009F3D4 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::_RegisterAllDevices(CEdgeUiDeviceManager *this)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v4; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v5; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  unsigned int uDeviceCount; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  uDeviceCount = 0;
  if ( (GetPointerDevices((Windows::Devices::Input::IPointerDeviceStatics *)&uDeviceCount, 0LL)
     || ResultFromKnownLastError() >= 0)
    && uDeviceCount )
  {
    v3 = 1080LL * uDeviceCount;
    if ( !is_mul_ok(uDeviceCount, 0x438uLL) )
      v3 = -1LL;
    v4 = (Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **)operator new[](v3, &std::nothrow);
    v5 = v4;
    if ( v4
      && (GetPointerDevices((Windows::Devices::Input::IPointerDeviceStatics *)&uDeviceCount, v4)
       || ResultFromKnownLastError() >= 0) )
    {
      v6 = uDeviceCount;
      if ( uDeviceCount )
      {
        do
        {
          v7 = 135LL * v2;
          if ( LODWORD(v5[v7 + 2]) == 3 )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(this, (IAppLayoutItem *)v5[v7 + 1]);
            v6 = uDeviceCount;
          }
          ++v2;
        }
        while ( v2 < v6 );
      }
    }
    operator delete(v5);
  }
  return 0LL;
}
