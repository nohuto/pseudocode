/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803DE9AC
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803DF298 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C5884 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@SA_NXZ @ 0x1800C73C0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x1803DE93C (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x1803DED78 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1803DEE34 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

bool __fastcall ElementIsValid(ISoftLandingQueryEntry *pQueryEntry, IUIAutomationElement *pElement)
{
  ISoftLandingQueryEntry_vtbl *v2; // rax
  bool v4; // bl
  int v6; // eax
  const wchar_t *v7; // r8
  bool v8; // sf
  ISoftLandingQueryEntry_vtbl *v9; // rax
  int v10; // eax
  const wchar_t *v11; // rcx
  ISoftLandingQueryEntry_vtbl *v12; // rax
  int v13; // eax
  const wchar_t *v14; // rcx
  ISoftLandingQueryEntry_vtbl *v15; // rax
  int v16; // eax
  int v17; // ecx
  ISoftLandingQueryEntry_vtbl *v18; // rax
  PropertyConditionFlags v19; // esi
  bool v20; // cl
  int v21; // edx
  bool v22; // r8
  bool v23; // r9
  bool v24; // r8
  bool v25; // r9
  bool v27; // [rsp+20h] [rbp-30h]
  bool v28; // [rsp+20h] [rbp-30h]
  const wchar_t *pszClassName; // [rsp+30h] [rbp-20h] BYREF
  wil::Variant varElementType; // [rsp+38h] [rbp-18h] BYREF
  int elementType; // [rsp+80h] [rbp+30h] BYREF
  const wchar_t *pszAutomationId; // [rsp+90h] [rbp+40h] BYREF
  const wchar_t *pszName; // [rsp+98h] [rbp+48h] BYREF

  v2 = pQueryEntry->__vftable;
  v4 = 0;
  pszName = 0LL;
  v6 = v2->GetElementName(pQueryEntry, &pszName);
  v7 = pszName;
  v8 = v6 < 0;
  pszClassName = 0LL;
  v9 = pQueryEntry->__vftable;
  if ( v8 )
    v7 = 0LL;
  pszName = v7;
  v10 = v9->GetElementClassName(pQueryEntry, &pszClassName);
  v11 = pszClassName;
  v8 = v10 < 0;
  pszAutomationId = 0LL;
  v12 = pQueryEntry->__vftable;
  if ( v8 )
    v11 = 0LL;
  pszClassName = v11;
  v13 = v12->GetElementAutomationId(pQueryEntry, &pszAutomationId);
  v14 = pszAutomationId;
  v8 = v13 < 0;
  elementType = 0;
  v15 = pQueryEntry->__vftable;
  if ( v8 )
    v14 = 0LL;
  pszAutomationId = v14;
  v16 = v15->GetElementType(pQueryEntry, &elementType);
  v17 = elementType;
  if ( v16 < 0 )
    v17 = 0;
  varElementType.vt = 3;
  v18 = pQueryEntry->__vftable;
  elementType = v17;
  varElementType.decVal.Lo32 = v17;
  v19 = v18->ShouldIgnoreCase(pQueryEntry);
  if ( IsPropertyStringValueEqual(pElement, 30005, pszName, v19, v27)
    && IsPropertyStringValueEqual(pElement, 30012, pszClassName, v19, v28)
    && wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(v20)
    && pQueryEntry->UseRegExForId(pQueryEntry) )
  {
    v4 = IsPropertyStringValueRegExMatch(pElement, v21, pszAutomationId, v19);
  }
  else if ( IsPropertyStringValueEqual(pElement, 30011, pszAutomationId, v19, v28)
         && (!elementType || IsPropertyVariantValueEqual(pElement, 30003, &varElementType, v23))
         && IsPropertyValueEqual<bool>(pElement, 40013, v22, v23)
         && IsPropertyValueEqual<bool>(pElement, 30022, v24, v25) )
  {
    v4 = 1;
  }
  VariantClear(&varElementType);
  return v4;
}
