/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180030610
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180093690 (-QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // r9
  const GUID *v4; // rcx
  const GUID *v5; // r9
  __int64 v6; // r11
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  int v10; // ebx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  __int64 v13; // r11
  const GUID *v14; // rcx
  __int64 v15; // r11
  __int64 v16; // r11
  __int64 v17; // r10
  const GUID *v18; // rcx
  __int64 v19; // r10
  const GUID *v20; // rcx
  __int64 v21; // r10
  const GUID *v22; // rcx
  __int64 v23; // r10
  __int64 v25; // rax

  *a3 = 0LL;
  v3 = (const GUID *)a2;
  if ( (*(_DWORD *)a2
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*(_DWORD *)a2 != -1350114592
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( *(_DWORD *)a2 == -815458541
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( InlineIsEqualGUID((const GUID *)a2, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c)
        || InlineIsEqualGUID(v4, &GUID_99fc44e3_ce9a_4284_bf04_76331d1b1788)
        || InlineIsEqualGUID(v7, &GUID_eb97821f_f2b3_4129_a736_1cbadda865e8)
        || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(v9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *a3 = v6;
        v10 = 0;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 != -2147467262 )
      {
LABEL_24:
        if ( v10 < 0 )
          return (unsigned int)v10;
LABEL_25:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)v10;
      }
      if ( InlineIsEqualGUID(v5, &GUID_930cef4b_b829_40fc_88f4_8513e8a64738) )
      {
        *a3 = v13;
        v10 = 0;
        goto LABEL_18;
      }
      if ( InlineIsEqualGUID(v11, &GUID_33f288a6_5c2c_4d27_bac7_7536088f1219) )
      {
        *a3 = v15;
      }
      else
      {
        if ( !InlineIsEqualGUID(v14, &GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51) )
        {
          v10 = -2147467262;
LABEL_15:
          if ( v10 != -2147467262 )
            goto LABEL_24;
          if ( InlineIsEqualGUID(v3, &GUID_0c44717b_19f7_48d6_b046_cf22826eaa74) )
          {
            v25 = v17 + 192;
            goto LABEL_34;
          }
          v10 = -2147467262;
LABEL_18:
          if ( v10 != -2147467262 )
            goto LABEL_24;
          if ( InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
          {
            *a3 = v19;
            v10 = 0;
            goto LABEL_25;
          }
          if ( InlineIsEqualGUID(v18, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52)
            || InlineIsEqualGUID(v20, &GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345) )
          {
            *a3 = v21;
            goto LABEL_35;
          }
          if ( !InlineIsEqualGUID(v22, &GUID_2132b005_c604_4354_85bd_8f2e24181b0c) )
          {
            v10 = -2147467262;
            goto LABEL_24;
          }
          v25 = v23 + 8;
LABEL_34:
          *a3 = v25;
LABEL_35:
          v10 = 0;
          goto LABEL_24;
        }
        *a3 = v16 + 8;
      }
    }
    v10 = 0;
    goto LABEL_15;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
