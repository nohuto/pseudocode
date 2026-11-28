/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180071748
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073E80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180073E80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == -1223787288
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *)((char *)this + 8),
        riid->Data1 == -126437734)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  if ( riid->Data1 == 871104495
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4[4] )
  {
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>;
    return 0LL;
  }
  return 2147500034LL;
}
