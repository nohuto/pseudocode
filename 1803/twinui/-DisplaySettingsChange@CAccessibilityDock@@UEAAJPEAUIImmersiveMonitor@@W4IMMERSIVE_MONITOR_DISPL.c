/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18009F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800A0F40 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103ECC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

__int64 __fastcall CAccessibilityDock::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  IUnknown v5; // rax
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v9; // [rsp+58h] [rbp+28h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v5.__vftable = a2->__vftable;
    v9 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, int *))v5.__vftable[2].QueryInterface)(a2, &v8) >= 0 && v8 )
    {
      ppvOut[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
      if ( IUnknown_QueryService(
             a2,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        IUnknown_QueryService(
          (IUnknown *)ppvOut[0],
          (const GUID *const)&SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          (void **)&v9);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
    }
    if ( !(unsigned int)SHIsSameObject(v9, *(struct IUnknown **)(a1 + 88)) )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88));
        *(_DWORD *)(a1 + 96) = 0;
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(a1 + 88, &v9);
    }
    CAccessibilityDock::_ForceUndock(a1 - 96, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
