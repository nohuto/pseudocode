/*
 * XREFs of ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18015D66C
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015E0F0 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x18015CCA4 (--0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??4?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18015CF98 (--4-$ComPtr@V-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEquali.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        SystemSettings::Personalization::LockScreenStatusSlot *a5)
{
  _QWORD *v5; // r14
  unsigned int v6; // edi
  SystemSettings::Personalization::LockScreenStatusSlot *v9; // rbx
  SystemSettings::Personalization::LockScreenStatusSlot *v11; // rax
  SystemSettings::Personalization::LockScreenStatusSlot *v12; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a5;
  v6 = 0;
  v9 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  v11 = (SystemSettings::Personalization::LockScreenStatusSlot *)operator new(
                                                                   0x100uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v12 = 0LL;
  if ( v11 )
  {
    v9 = SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot(v11);
    a5 = v9;
    v12 = v9;
  }
  if ( v12 )
  {
    *((_DWORD *)v9 + 58) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::operator=(
      (__int64 *)v12 + 30,
      a4);
    *((_DWORD *)v9 + 59) = -1;
    *((_QWORD *)v9 + 31) = a1;
    *v5 = v12;
    a5 = 0LL;
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      198LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v6;
}
