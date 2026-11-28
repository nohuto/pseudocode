/*
 * XREFs of ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1801AD018
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
        CBrokeredLauncher::CLaunchHelper *this,
        IAssociationArray *pAssocArray,
        const wchar_t *pszFileExtension,
        bool fDisplayApplicationPicker,
        bool fUriBasedLaunch)
{
  signed int v7; // ebx
  IAssociationArray_vtbl *v8; // rax
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  const _EVENT_DESCRIPTOR *v10; // rdx
  unsigned int dwEditFlags; // [rsp+68h] [rbp+20h] BYREF

  v7 = fDisplayApplicationPicker ? 0x80070005 : 0;
  if ( !fDisplayApplicationPicker )
  {
    v8 = pAssocArray->__vftable;
    dwEditFlags = 0;
    v8->QueryDword(pAssocArray, AQN_NAMED_VALUE, L"EditFlags", &dwEditFlags);
    if ( (dwEditFlags & 0x200000) == 0 )
      v7 = -2147024891;
  }
  if ( v7 < 0 )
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
    v7 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF2u);
    if ( fUriBasedLaunch )
    {
      if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v10 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_11:
        McTemplateU0z(v9, v10, pszFileExtension);
      }
    }
    else if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      v10 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_11;
    }
    this->_sqmStatus = DangerousType;
  }
  return (unsigned int)v7;
}
