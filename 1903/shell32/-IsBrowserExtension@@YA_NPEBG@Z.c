/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FB3F0
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800E9858 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x1801A34D0 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A4740 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x18025DAE0 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x18025DEB4 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025E468 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     SetDefaultAssociation @ 0x1804FCBA0 (SetDefaultAssociation.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  bool result; // al
  LPCWCH *v2; // rdi
  unsigned int v3; // ebx

  result = 0;
  v2 = (LPCWCH *)&c_rgszBrowserExts;
  v3 = 0;
  do
  {
    if ( v3 >= 2 )
      break;
    result = CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2;
    ++v3;
    ++v2;
  }
  while ( !result );
  return result;
}
