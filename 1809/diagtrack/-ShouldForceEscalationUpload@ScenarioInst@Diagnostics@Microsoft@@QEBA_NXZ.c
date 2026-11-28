/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125F6C
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x1801472F4 (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1801EFB38 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // rax
  char v3; // bl
  volatile signed __int32 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  char Unchecked; // r9
  __int64 v8; // r10
  _QWORD *v9; // r11
  __int64 v10; // rcx
  char v11; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h]
  _QWORD v15[2]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  _QWORD *v18; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-8h]
  unsigned __int64 v20; // [rsp+80h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 8) )
    return 1;
  v2 = *((_QWORD *)this + 6);
  v3 = 1;
  v4 = *(volatile signed __int32 **)(v2 + 152);
  if ( v4 )
  {
    _InterlockedAdd(v4 + 2, 1u);
    v4 = *(volatile signed __int32 **)(v2 + 152);
  }
  v5 = *(_QWORD *)(v2 + 144);
  if ( !v5 )
    goto LABEL_17;
  v14 = 0;
  v6 = v5 + 8;
  v12[1] = 4LL;
  v12[0] = L"data";
  v13 = v5 + 8;
  JsonBuilder::find<>(v5 + 8, (__int64)v16, (__int64)&v13, (__int64)v12);
  if ( !v17 )
    goto LABEL_17;
  v15[1] = 25LL;
  v15[0] = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v6, (__int64)&v18, (__int64)v16, (__int64)v15);
  if ( !v19 )
    goto LABEL_17;
  if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v18 + 4LL * v19, &v20) && v20 < 0x100 )
  {
    if ( (_BYTE)v20 )
      goto LABEL_18;
  }
  else
  {
    v10 = *v9 + 4 * v8;
    v11 = *(_BYTE *)(v10 + 7);
    if ( v11 == -7 )
      Unchecked = JsonImplementType<bool>::GetUnchecked(v10);
    else
      Unchecked = 0;
    if ( v11 != -7 )
      goto LABEL_17;
  }
  if ( !Unchecked )
LABEL_17:
    v3 = 0;
LABEL_18:
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  return v3;
}
