/*
 * XREFs of ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18020BBCC
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020BCE4 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18020914C (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int PackageFamilyName; // ebx
  int v4; // eax
  SystemSettings::StorageSenseHandlers::CAppInfo *v5; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v7; // [rsp+40h] [rbp+10h] BYREF

  PackageFamilyName = -2147024809;
  v4 = *((_DWORD *)this + 16);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v7 = 0LL;
      PackageFamilyName = (***((__int64 (__fastcall ****)(_QWORD, GUID *, SystemSettings::StorageSenseHandlers::CAppInfo **))this
                             + 7))(
                            *((_QWORD *)this + 7),
                            &GUID_4ed4c584_0ca1_4763_904b_1afe1e14f322,
                            &v7);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v7, a2);
    }
    else
    {
      if ( v4 != 2 )
        return (unsigned int)PackageFamilyName;
      v7 = 0LL;
      PackageFamilyName = (***((__int64 (__fastcall ****)(_QWORD, GUID *, SystemSettings::StorageSenseHandlers::CAppInfo **))this
                             + 7))(
                            *((_QWORD *)this + 7),
                            &GUID_fa62b361_fdfb_43c9_a80a_ce00dfa6e43d,
                            &v7);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              a2);
    }
  }
  else
  {
    v7 = 0LL;
    PackageFamilyName = (***((__int64 (__fastcall ****)(_QWORD, GUID *, SystemSettings::StorageSenseHandlers::CAppInfo **))this
                           + 7))(
                          *((_QWORD *)this + 7),
                          &GUID_4c2e66c9_5aa2_4510_9616_1513dae7edab,
                          &v7);
    if ( PackageFamilyName >= 0 )
      PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v7 + 72LL))(
                            v7,
                            a2);
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)PackageFamilyName;
}
