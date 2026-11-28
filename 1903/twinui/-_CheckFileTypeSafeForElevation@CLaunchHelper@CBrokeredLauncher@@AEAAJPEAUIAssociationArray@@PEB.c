/*
 * XREFs of ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x180161FB0
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
        CBrokeredLauncher::CLaunchHelper *this,
        IAssociationArray *pAssocArray,
        const wchar_t *pszFileExtension,
        bool fDisplayApplicationPicker,
        bool fUriBasedLaunch)
{
  IAssociationArray_vtbl *v7; // rax
  unsigned int v8; // ebx
  const _EVENT_DESCRIPTOR *v9; // rdx
  unsigned int dwEditFlags; // [rsp+68h] [rbp+20h] BYREF

  if ( fDisplayApplicationPicker
    || (v7 = pAssocArray->__vftable,
        v8 = 0,
        dwEditFlags = 0,
        v7->QueryDword(pAssocArray, AQN_NAMED_VALUE, L"EditFlags", &dwEditFlags),
        (dwEditFlags & 0x200000) == 0) )
  {
    if ( (unsigned int)(RegGetValueW(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\FileLaunchElevationBlockList",
                          pszFileExtension,
                          0xFFFFu,
                          0LL,
                          0LL,
                          0LL)
                      - 2) <= 1 )
      return 0;
    v8 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF2u);
    if ( fUriBasedLaunch )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      {
        v9 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_9:
        McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, v9, (const _GUID *)pszFileExtension);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
    {
      v9 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_9;
    }
    this->_sqmStatus = DangerousType;
  }
  return v8;
}
