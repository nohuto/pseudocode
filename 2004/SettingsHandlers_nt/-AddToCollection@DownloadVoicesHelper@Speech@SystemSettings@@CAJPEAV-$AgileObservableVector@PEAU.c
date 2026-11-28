/*
 * XREFs of ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE960
 * Callers:
 *     ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800DE618 (-InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservableVe.c)
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE748 (-DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservab.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004C4DC (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E0C8C (-Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$Make@VVoicePackageSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVoicePackageSetting@Speech@SystemSettings@@@12@XZ @ 0x1800E0E70 (--$Make@VVoicePackageSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VVo.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::AddToCollection(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Speech::VoicePackageSetting,>(&v13);
  v5 = SystemSettings::Speech::VoicePackageSetting::Initialize(v13, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v4 = v13;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v5);
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  v14 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
         v4,
         &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
         &v14);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 60LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
         a1,
         0,
         v14,
         1);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 62LL;
    goto LABEL_11;
  }
  v6 = 0;
LABEL_13:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_15:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
