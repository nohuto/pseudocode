/*
 * XREFs of ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802166F0
 * Callers:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802162B0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x1801972E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180214CA8 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        struct SystemSettings::DataModel::IPackageInfo *a2,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a3)
{
  int v5; // ebx
  unsigned int i; // esi
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+38h] BYREF
  struct SystemSettings::StorageSenseHandlers::AppEnumNotification *v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a3;
  v12[1] = (_QWORD *)-2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v5 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, __int64 *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v15);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
    if ( v5 >= 0 )
      *(_DWORD *)v14 += v13 - 1;
    for ( i = 0; v5 >= 0 && i < v13; ++i )
    {
      v10 = 0LL;
      v7 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v7 + 48LL))(v7, i, &v10);
      if ( v5 >= 0 )
      {
        v12[0] = v10;
        Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
          &v11,
          (unsigned int *)this + 53,
          v12);
        v8 = v11;
        if ( v11 )
        {
          v5 = 0;
          *((_QWORD *)v14 + 1) = v11;
          v12[0] = &v14;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
            (__int64)this,
            v12);
        }
        else
        {
          v5 = -2147024882;
        }
        if ( v8 )
        {
          v11 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v5;
}
