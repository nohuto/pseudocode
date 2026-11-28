/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002B3E4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077F40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180077F40.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803FC978 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1803FC978.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == 1609546638
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    if ( riid->Data1 != 1169795434
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data4[4] )
    {
      return 2147500034LL;
    }
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>;
  }
  return 0LL;
}
