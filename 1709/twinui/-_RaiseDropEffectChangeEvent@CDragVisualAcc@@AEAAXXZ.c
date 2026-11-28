/*
 * XREFs of ?_RaiseDropEffectChangeEvent@CDragVisualAcc@@AEAAXXZ @ 0x18045FC24
 * Callers:
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z @ 0x18045F970 (-SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180240EFC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDragVisualAcc::_RaiseDropEffectChangeEvent(CDragVisualAcc *this)
{
  wchar_t *pszStringData; // rax
  const wchar_t *v3; // rcx
  $994085D120EB6AE85EC00A1551F6C780 v4; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  $994085D120EB6AE85EC00A1551F6C780 v6; // xmm0
  IRecordInfo *v7; // xmm1_8
  tagVARIANT varDropEffect; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *pszString; // [rsp+90h] [rbp+10h] BYREF

  pszStringData = this->_spszDropEffect._pszStringData;
  v3 = pszStatus;
  if ( pszStringData )
    v3 = pszStringData;
  pszString = v3;
  if ( (int)InitVariantFromString(v3, &varDropEffect) >= 0 )
  {
    newValue.0 = varDropEffect.0;
    v4 = this->_varEmpty.0;
    newValue.pRecInfo = varDropEffect.pRecInfo;
    pRecInfo = this->_varEmpty.pRecInfo;
    oldValue.0 = v4;
    oldValue.pRecInfo = pRecInfo;
    UiaRaiseAutomationPropertyChangedEvent(this, 30139, &oldValue, &newValue);
    VariantClear(&varDropEffect);
    if ( InitVariantFromStringArray(&pszString, 1u, &varDropEffect) >= 0 )
    {
      oldValue.0 = varDropEffect.0;
      v6 = this->_varEmpty.0;
      oldValue.pRecInfo = varDropEffect.pRecInfo;
      v7 = this->_varEmpty.pRecInfo;
      newValue.0 = v6;
      newValue.pRecInfo = v7;
      UiaRaiseAutomationPropertyChangedEvent(this, 30140, &newValue, &oldValue);
      VariantClear(&varDropEffect);
    }
  }
}
