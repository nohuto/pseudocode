/*
 * XREFs of ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167814
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180168BA0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180165E4C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801AFF68 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  char *v1; // rdi
  bool v3; // cf
  char *v4; // rax
  char *v5; // rax
  char **v6; // rdi
  __int16 v7; // cx
  char *v8; // rax
  char *v9; // rax
  char *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+50h] [rbp+10h] BYREF

  v1 = (char *)this + 72;
  v3 = *((_QWORD *)this + 12) < 8uLL;
  v4 = (char *)this + 72;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName;
  if ( !v3 )
    v4 = *(char **)v1;
  v10 = v4;
  v11 = *((_QWORD *)this + 11);
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
  {
    v3 = *((_QWORD *)v1 + 3) < 8uLL;
    v5 = v1;
    v12 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName;
    if ( !v3 )
      v5 = *(char **)v1;
    v10 = v5;
    v11 = *((_QWORD *)v1 + 2);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
      *((_BYTE *)this + 68) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                 &v13,
                                 (char **)this + 21);
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  v6 = (char **)((char *)this + 216);
  v7 = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v13, (char *)this + 168);
  v8 = (char *)this + 216;
  *((_WORD *)this + 29) = v7;
  v3 = *((_QWORD *)this + 30) < 8uLL;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName;
  if ( !v3 )
    v8 = *v6;
  v10 = v8;
  v11 = *((_QWORD *)this + 29);
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
  {
    v3 = *((_QWORD *)this + 30) < 8uLL;
    v9 = (char *)this + 216;
    v12 = *(_OWORD *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName;
    if ( !v3 )
      v9 = *v6;
    v10 = v9;
    v11 = *((_QWORD *)this + 29);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v12) )
      *((_BYTE *)this + 212) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                  &v13,
                                  (char **)this + 39);
  }
  else
  {
    *((_BYTE *)this + 200) = 1;
  }
  *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                       &v13,
                                       (char *)this + 312);
}
