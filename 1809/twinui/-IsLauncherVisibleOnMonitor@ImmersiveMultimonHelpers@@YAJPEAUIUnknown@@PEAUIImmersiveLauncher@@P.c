/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1801DD218
 * Callers:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x1801DE0F0 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801574A4 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveLauncher *a3,
        bool *a4)
{
  HRESULT Service; // ebx
  void *v7; // rbx
  void *v8; // rcx
  struct IUnknown *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v13; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Service = 0;
  *(_BYTE *)a3 = 0;
  if ( a2 )
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)&ppvOut, (__int64)a2);
  else
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                &ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v11);
    if ( Service >= 0 )
    {
      if ( v11 )
      {
        v10[0] = 0LL;
        v7 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v10);
        Service = (*(__int64 (__fastcall **)(void *, struct IUnknown **))(*(_QWORD *)v7 + 88LL))(v7, v10);
        if ( Service >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v13);
          Service = IUnknown_QueryService(
                      punk,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      (void **)&v13);
          if ( Service >= 0 )
            *(_BYTE *)a3 = (unsigned int)SHIsSameObject(v10[0], v13) != 0;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v10);
      }
    }
  }
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Service;
}
