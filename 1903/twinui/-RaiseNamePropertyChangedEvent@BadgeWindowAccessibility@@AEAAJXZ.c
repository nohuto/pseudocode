/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x180204594
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x180204180 (-BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x1802041F0 (-BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x1802046F0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x1802047A0 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180204498 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(BadgeWindowAccessibility *this)
{
  wchar_t *pszStringData; // rcx
  HRESULT inited; // edi
  unsigned int v4; // edx
  wchar_t *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  tagVARIANT newName; // [rsp+20h] [rbp-19h] BYREF
  tagVARIANT oldName; // [rsp+38h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp+37h] BYREF
  void *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( this->m_inEnterpriseMode )
    pszStringData = this->m_personalAccessibleText._pszStringData;
  else
    pszStringData = this->m_enterpriseAccessibleText._pszStringData;
  inited = InitVariantFromString(pszStringData, &oldName);
  if ( inited < 0 )
  {
    v4 = 206;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", inited);
    return (unsigned int)inited;
  }
  if ( this->m_inEnterpriseMode )
    v6 = this->m_enterpriseAccessibleText._pszStringData;
  else
    v6 = this->m_personalAccessibleText._pszStringData;
  inited = InitVariantFromString(v6, &newName);
  if ( inited < 0 )
  {
    v4 = 209;
    goto LABEL_6;
  }
  newValue = newName;
  oldValue = oldName;
  v7 = UiaRaiseAutomationPropertyChangedEvent(this, 30005, &oldValue, &newValue);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0xD2u, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v7);
  return v8;
}
