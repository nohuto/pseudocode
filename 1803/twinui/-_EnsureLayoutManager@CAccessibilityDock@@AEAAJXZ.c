/*
 * XREFs of ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x1800A0E0C
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x18009F3B0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::_EnsureLayoutManager(CAccessibilityDock *this)
{
  HRESULT Service; // ebx
  __int64 *v2; // rsi
  IUnknown *v4; // rcx
  void *v5; // rbx
  void *v6; // rbx
  int v8; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF

  Service = 0;
  v2 = (__int64 *)((char *)this + 168);
  if ( !*((_QWORD *)this + 21) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 2);
    ppvOut = 0LL;
    Service = IUnknown_QueryService(
                v4,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &ppvOut);
    if ( Service >= 0 )
    {
      v5 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      Service = (*(__int64 (__fastcall **)(void *, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 72LL))(
                  v5,
                  0LL,
                  &SID_ImmersiveLayout,
                  &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v2);
      if ( Service >= 0 )
      {
        punk = 0LL;
        v6 = ppvOut;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
        Service = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v6 + 72LL))(
                    v6,
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &punk);
        if ( Service >= 0 )
        {
          Service = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v8);
          if ( Service >= 0 )
          {
            if ( v8 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
              Service = IUnknown_QueryService(
                          punk,
                          (const GUID *const)&SID_ImmersiveLayout,
                          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                          (void **)this + 23);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)Service;
}
