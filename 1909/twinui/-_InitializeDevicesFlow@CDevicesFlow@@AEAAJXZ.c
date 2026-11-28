/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180391738
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x1803905C0 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180390EC0 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x18038E39C (--$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWrite.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x180390A18 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  __int64 result; // rax
  CDevicesCharmSQMWriter **v3; // rax
  CDevicesCharmSQMWriter *v4; // rcx
  __int64 v5; // rax
  CDevicesCharmSQMWriter *v6; // rcx
  CDevicesCharmSQMWriter *v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  result = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager);
  if ( (int)result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        v3 = Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter,>(&v7);
        v4 = *v3;
        *v3 = 0LL;
        v5 = *((_QWORD *)this + 42);
        *((_QWORD *)this + 42) = v4;
        v8 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        v6 = v7;
        if ( v7 )
        {
          v7 = 0LL;
          (*(void (__fastcall **)(CDevicesCharmSQMWriter *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        return *((_QWORD *)this + 42) == 0LL ? 0x8007000E : 0;
      }
    }
  }
  return result;
}
