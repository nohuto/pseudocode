/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BD338
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801BB090 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionCon.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BD80C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801BD80C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  unsigned int v7; // r11d
  __int64 result; // rax
  _QWORD *v9; // r8
  __int64 v10; // r9
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r11d

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v7 = -2147467262;
  if ( IsEqualGUID )
  {
    *v4 = v5;
    result = 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      *v9 = v10 + 8;
      result = 0LL;
    }
    else
    {
      result = v7;
    }
    if ( (_DWORD)result == v7 )
      result = v7;
  }
  if ( (_DWORD)result == v7 )
  {
    if ( InlineIsEqualGUID(v6, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
    {
      *v12 = v13;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v11, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      *v14 = v15 + 8;
      return 0LL;
    }
    return v16;
  }
  return result;
}
