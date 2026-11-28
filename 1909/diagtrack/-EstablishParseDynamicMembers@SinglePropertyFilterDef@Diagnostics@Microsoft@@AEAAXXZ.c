/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172A00
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180173350 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180173520 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180165E4C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801AFF68 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  char *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  char *v5; // rax
  char *v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  char v9; // [rsp+50h] [rbp+10h] BYREF

  v1 = (char *)this + 80;
  v3 = *((_QWORD *)this + 13) < 8uLL;
  v4 = (char *)this + 80;
  v8 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName;
  if ( !v3 )
    v4 = *(char **)v1;
  v6 = v4;
  v7 = *((_QWORD *)this + 12);
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v8) )
  {
    v3 = *((_QWORD *)v1 + 3) < 8uLL;
    v5 = v1;
    v8 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName;
    if ( !v3 )
      v5 = *(char **)v1;
    v6 = v5;
    v7 = *((_QWORD *)v1 + 2);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v8) )
      *((_BYTE *)this + 78) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                 &v9,
                                 (char **)this + 22);
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v9,
                                      (char *)this + 176);
}
