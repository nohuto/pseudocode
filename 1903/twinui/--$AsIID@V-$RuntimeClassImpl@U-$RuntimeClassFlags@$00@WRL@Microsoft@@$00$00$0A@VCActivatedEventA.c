/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E31C
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049540 (-QueryInterface@CLaunchActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet> > *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // r9
  const _GUID *v4; // rcx
  const _GUID *v5; // r9
  void *v6; // r11
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  int v10; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // r9
  void *v13; // r11
  const _GUID *v14; // rcx
  void *v15; // r11
  __int64 v16; // r11
  __int64 v17; // r10
  const _GUID *v18; // rcx
  void *v19; // r10
  const _GUID *v20; // rcx
  void *v21; // r10
  const _GUID *v22; // rcx
  __int64 v23; // r10
  void *v25; // rax

  *ppvObject = 0LL;
  v3 = riid;
  if ( (*(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (riid->Data1 != -1350114592
     || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( riid->Data1 == -815458541
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4[4] )
    {
      *ppvObject = implements;
    }
    else
    {
      if ( InlineIsEqualGUID(riid, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c)
        || InlineIsEqualGUID(v4, &GUID_99fc44e3_ce9a_4284_bf04_76331d1b1788)
        || InlineIsEqualGUID(v7, &GUID_eb97821f_f2b3_4129_a736_1cbadda865e8)
        || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(v9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *ppvObject = v6;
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
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
        return (unsigned int)v10;
      }
      if ( InlineIsEqualGUID(v5, &GUID_930cef4b_b829_40fc_88f4_8513e8a64738) )
      {
        *ppvObject = v13;
        v10 = 0;
        goto LABEL_18;
      }
      if ( InlineIsEqualGUID(v11, &GUID_33f288a6_5c2c_4d27_bac7_7536088f1219) )
      {
        *ppvObject = v15;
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
            v25 = (void *)(v17 + 192);
            goto LABEL_34;
          }
          v10 = -2147467262;
LABEL_18:
          if ( v10 != -2147467262 )
            goto LABEL_24;
          if ( InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
          {
            *ppvObject = v19;
            v10 = 0;
            goto LABEL_25;
          }
          if ( InlineIsEqualGUID(v18, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52)
            || InlineIsEqualGUID(v20, &GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345) )
          {
            *ppvObject = v21;
            goto LABEL_35;
          }
          if ( !InlineIsEqualGUID(v22, &GUID_2132b005_c604_4354_85bd_8f2e24181b0c) )
          {
            v10 = -2147467262;
            goto LABEL_24;
          }
          v25 = (void *)(v23 + 8);
LABEL_34:
          *ppvObject = v25;
LABEL_35:
          v10 = 0;
          goto LABEL_24;
        }
        *ppvObject = (void *)(v16 + 8);
      }
    }
    v10 = 0;
    goto LABEL_15;
  }
  *ppvObject = implements;
  ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet> > *, const _GUID *, void **, const _GUID *))implements->AddRef)(
    implements,
    riid,
    ppvObject,
    riid);
  return 0LL;
}
