/*
 * XREFs of ?AcquireDeviceSource@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x1803648D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PEA_NPEAPEAUIDeviceElementSource@@@Z @ 0x180366250 (-_HandleAcquireDeviceSource@CDevicesFlow@@AEAAJPEAV-$ComPtr@UIDeviceElementSource@@@WRL@Microsof.c)
 */

__int64 __fastcall CDevicesFlow::AcquireDeviceSource(__int64 *a1, int a2, _BYTE *a3, _QWORD *a4)
{
  int v6; // edx
  int v7; // edx
  __int64 *v9; // rbx
  __int64 v10; // rcx

  *a4 = 0LL;
  *a3 = 0;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 6 )
        return 2147549183LL;
      v9 = a1 + 16;
    }
    else
    {
      v9 = a1 + 22;
    }
  }
  else
  {
    v9 = a1 + 28;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return CDevicesFlow::_HandleAcquireDeviceSource(v10, v9, a3, a4);
}
