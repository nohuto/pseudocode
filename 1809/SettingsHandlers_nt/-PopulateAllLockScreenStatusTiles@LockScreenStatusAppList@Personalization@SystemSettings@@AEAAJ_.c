/*
 * XREFs of ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180187468
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180187830 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800597B0 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18009C89C (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC228 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18018681C (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // r14
  _DWORD *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rcx
  char v12; // bl
  __int64 *v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r14d
  unsigned int v22; // edi
  int v23; // eax
  __int64 v24; // [rsp+28h] [rbp-28h] BYREF
  int v25; // [rsp+30h] [rbp-20h] BYREF
  char **v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  struct lockframework::ILockScreenSettingsTileData *v28; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char *v30; // [rsp+78h] [rbp+28h] BYREF
  __int64 v31; // [rsp+80h] [rbp+30h] BYREF

  if ( !a2 && *((_QWORD *)this + 32) )
    return 0LL;
  v4 = (__int64 *)((char *)this + 256);
  v5 = (_DWORD *)*((_QWORD *)this + 32);
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v4);
    *v4 = 0LL;
    v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 0LL;
    if ( v8 )
      v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v8);
    v10 = v9 == 0 ? 0x8007000E : 0;
    v11 = v9;
    if ( v9 )
    {
      *v4 = v9;
      v11 = 0LL;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        487LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)v10);
      return v10;
    }
LABEL_15:
    v31 = 0LL;
    v12 = *((_BYTE *)this + 249);
    v13 = (__int64 *)*((_QWORD *)this + 33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v14 = *v13;
    if ( v12 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v14 + 56))(v13, &v31);
      v7 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v17 = 493LL;
        goto LABEL_28;
      }
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v14 + 48))(v13, &v31);
      v7 = v18;
      if ( v18 < 0 )
      {
        v16 = (unsigned int)v18;
        v17 = 497LL;
        goto LABEL_28;
      }
    }
    LODWORD(v30) = 0;
    v24 = v31;
    v26 = &v30;
    v27 = 0;
    v28 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 56LL))(v31, &v25);
    *(_DWORD *)v26 = v19;
    wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
      &v24,
      0);
    v20 = 0;
    v21 = v25;
    v22 = 0;
    while ( *(int *)v26 >= 0 && v22 != v21 )
    {
      v23 = SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(this, v28);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          503LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v23);
      v22 = ++v20;
      wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
        &v24,
        v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v7 = (unsigned int)v30;
    if ( (int)v30 >= 0 )
    {
      v7 = 0;
      goto LABEL_30;
    }
    v16 = (unsigned int)v30;
    v17 = 505LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v16);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    return v7;
  }
  v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v5);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_15;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    483LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
