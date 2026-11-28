/*
 * XREFs of ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801181BC
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011843C (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800360E0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180042B74 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180118A48 (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  struct lockframework::ILockScreenSettingsTileData *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // esi
  int v19; // eax
  struct lockframework::ILockScreenSettingsTileData *v20; // rcx
  int v21; // eax
  struct lockframework::ILockScreenSettingsTileData *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-28h]
  unsigned int v25; // [rsp+30h] [rbp-20h] BYREF
  char **v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  struct lockframework::ILockScreenSettingsTileData *v28; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char *v30; // [rsp+78h] [rbp+28h] BYREF
  __int64 v31; // [rsp+80h] [rbp+30h] BYREF

  if ( !a2 && *((_QWORD *)this + 32) )
    return 0LL;
  v4 = (__int64 *)((char *)this + 256);
  v5 = *((_QWORD *)this + 32);
  if ( !v5 )
  {
    v6 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make(v4);
    if ( v6 < 0 )
    {
      v7 = 487LL;
      goto LABEL_7;
    }
LABEL_10:
    v31 = 0LL;
    v8 = (__int64 *)*((_QWORD *)this + 33);
    v9 = *v8;
    if ( *((_BYTE *)this + 249) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 56))(v8, &v31);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v12 = 493LL;
        goto LABEL_34;
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 48))(v8, &v31);
      v6 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 497LL;
        goto LABEL_34;
      }
    }
    LODWORD(v30) = 0;
    v24 = v31;
    v26 = &v30;
    v27 = 0;
    v28 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v25);
    *(_DWORD *)v26 = v14;
    if ( v14 >= 0 && v25 )
    {
      v15 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **))(*(_QWORD *)v24 + 48LL))(
              v24,
              0LL,
              &v28);
      *(_DWORD *)v26 = v16;
    }
    v17 = 0;
    v18 = v25;
    while ( *(int *)v26 >= 0 && v17 != v18 )
    {
      v19 = SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(this, v28);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v19);
      ++v17;
      if ( *(int *)v26 >= 0 && v17 < v25 )
      {
        v20 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **))(*(_QWORD *)v24 + 48LL))(
                v24,
                v17,
                &v28);
        *(_DWORD *)v26 = v21;
      }
    }
    v22 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v6 = (int)v30;
    if ( (int)v30 >= 0 )
    {
      v6 = 0;
LABEL_36:
      v23 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      return (unsigned int)v6;
    }
    v11 = (unsigned int)v30;
    v12 = 505LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v11);
    goto LABEL_36;
  }
  v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v5);
  if ( v6 >= 0 )
    goto LABEL_10;
  v7 = 483LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
