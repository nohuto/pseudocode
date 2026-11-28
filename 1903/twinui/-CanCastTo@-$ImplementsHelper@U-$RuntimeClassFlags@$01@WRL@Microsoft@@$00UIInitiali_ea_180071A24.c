/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180071A24
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073DA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180073DA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == 1609546638
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *)((char *)this + 8),
        riid->Data1 == 1093201853)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *)((char *)this + 8),
        riid->Data1 == 46419135)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    if ( riid->Data1 != -1515857231
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4[4] )
    {
      return 2147500034LL;
    }
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>;
  }
  return 0LL;
}
