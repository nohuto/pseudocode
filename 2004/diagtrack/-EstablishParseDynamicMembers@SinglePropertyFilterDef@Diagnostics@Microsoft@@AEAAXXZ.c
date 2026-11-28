/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B828
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180097E10 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EF600 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18007B940 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180155D08 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  int v7; // eax
  int v8; // esi
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  int v12; // esi
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 80);
  v3 = *((_QWORD *)this + 13) < 8uLL;
  v4 = v1;
  v5 = v1[2];
  if ( !v3 )
    v4 = (_QWORD *)*v1;
  v6 = v1[2];
  if ( v5 > 0x1D )
    v6 = 29LL;
  v7 = _o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v6);
  if ( v7 )
    v8 = v7;
  else
    v8 = v5 - 29;
  if ( v8 )
  {
    v9 = v1[2];
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v10 = v9;
    if ( v9 > 0x1A )
      v10 = 26LL;
    v11 = _o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v10);
    if ( v11 )
      v12 = v11;
    else
      v12 = v9 - 26;
    if ( !v12 )
      *((_BYTE *)this + 78) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v13,
                                          (char *)this + 176);
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v13,
                                      (char *)this + 176);
}
