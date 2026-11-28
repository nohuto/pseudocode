/*
 * XREFs of ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180117E5C (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180160324 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161F30 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x180161FB0 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180417724 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszFileExtension,
        bool fShowOpenWith,
        bool fUriBasedLaunch)
{
  int v9; // ebx
  IQueryAssociations *v10; // rdx
  int v11; // eax
  const wchar_t *v12; // rdx
  bool v13; // al
  bool v14; // r15
  bool v15; // di
  const _EVENT_DESCRIPTOR *v16; // rdx
  Microsoft::WRL::ComPtr<IAssociationArray> spaa; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]

  v19 = -2LL;
  if ( !IsLaunchApiDisabledByLockdown() )
  {
    spaa.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaa);
    if ( pShellItem )
      v11 = pShellItem->BindToHandler(
              pShellItem,
              0LL,
              &BHID_AssociationArray,
              &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
              (void **)&spaa);
    else
      v11 = AssocCreateAndInit(pszFileExtension, v10, (void **)&spaa.ptr_);
    v9 = v11;
    if ( v11 < 0 || !this->_isCallerLowIL )
      goto LABEL_27;
    v13 = IsVerbHandlerAppxPackaged(spaa.ptr_, v12);
    v14 = v13;
    v15 = 1;
    if ( !fShowOpenWith && v13 )
    {
LABEL_21:
      if ( v9 >= 0 && pShellItem )
      {
        if ( fShowOpenWith || v14 )
          v15 = 0;
        v9 = SetForceDownloadIfNeeded(pShellItem, v15);
      }
      goto LABEL_27;
    }
    v9 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 1);
    if ( v9 < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaa);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous(pszFileExtension) )
    {
LABEL_19:
      if ( v9 >= 0 )
      {
        v9 = CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
               this,
               spaa.ptr_,
               pszFileExtension,
               this->_fDisplayApplicationPicker,
               fUriBasedLaunch);
        goto LABEL_21;
      }
      goto LABEL_27;
    }
    v9 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF1u);
    if ( fUriBasedLaunch )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      {
        v16 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_17:
        McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, v16, (const _GUID *)pszFileExtension);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
    {
      v16 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_17;
    }
    this->_sqmStatus = DangerousType;
    goto LABEL_19;
  }
  v9 = -2147024891;
  this->_sqmStatus = InAssignedAccessMode;
  return (unsigned int)v9;
}
