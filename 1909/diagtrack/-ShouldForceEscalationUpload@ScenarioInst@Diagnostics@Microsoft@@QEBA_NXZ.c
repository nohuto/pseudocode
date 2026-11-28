/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801262D4
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180147854 (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1801F7978 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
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
  _QWORD v11[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-38h]
  _QWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h]
  _QWORD *v17; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-8h]
  unsigned __int64 v19; // [rsp+80h] [rbp+10h] BYREF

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
    goto LABEL_15;
  v13 = 0;
  v6 = v5 + 8;
  v11[1] = 4LL;
  v11[0] = L"data";
  v12 = v5 + 8;
  JsonBuilder::find<>(v5 + 8, (__int64)v15, (__int64)&v12, (__int64)v11);
  if ( !v16 )
    goto LABEL_15;
  v14[1] = 25LL;
  v14[0] = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v6, (__int64)&v17, (__int64)v15, (__int64)v14);
  if ( !v18 )
    goto LABEL_15;
  if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v17 + 4LL * v18, &v19) && v19 < 0x100 )
  {
    if ( (_BYTE)v19 )
      goto LABEL_16;
  }
  else
  {
    v10 = *v9 + 4 * v8;
    if ( *(_BYTE *)(v10 + 7) != 0xF9 )
    {
LABEL_15:
      v3 = 0;
      goto LABEL_16;
    }
    Unchecked = JsonImplementType<bool>::GetUnchecked(v10);
  }
  if ( !Unchecked )
    goto LABEL_15;
LABEL_16:
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  return v3;
}
