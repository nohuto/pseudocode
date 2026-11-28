/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802162B0
 * Callers:
 *     _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x180092D60 (_lambda_930a4918e12f765b95e202c8ef2d36d2_--_lambda_invoker_cdecl_.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180117930 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AC0D0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x180219810 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB094 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x1801972E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180214CA8 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802166F0 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // esi
  __int64 v10; // r12
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r13d
  char v15; // si
  struct SystemSettings::DataModel::IPackageInfo *v16; // rbx
  char v17; // di
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  HSTRING string; // [rsp+20h] [rbp-59h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v23; // [rsp+28h] [rbp-51h] BYREF
  __int64 *v24; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+48h] [rbp-31h]
  __int64 v28; // [rsp+50h] [rbp-29h]
  struct SystemSettings::DataModel::IPackageInfo *v29; // [rsp+58h] [rbp-21h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v31[8]; // [rsp+68h] [rbp-11h] BYREF
  struct SystemSettings::DataModel::IPackageInfo **v32; // [rsp+70h] [rbp-9h] BYREF
  _RTL_CRITICAL_SECTION *v33[11]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v34; // [rsp+E0h] [rbp+67h] BYREF
  char v35; // [rsp+E8h] [rbp+6Fh]
  unsigned int v36; // [rsp+F0h] [rbp+77h] BYREF
  __int64 **v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v33[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 232);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 232));
  v33[0] = v6;
  *(_DWORD *)(a1 + 208) = a2;
  *(_DWORD *)(a1 + 212) = a3;
  v35 = 0;
  v25 = 0LL;
  v24 = 0LL;
  v7 = *(_QWORD *)(a1 + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v7 + 88LL))(
         v7,
         *(unsigned int *)(a1 + 208),
         &v24);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(*(_QWORD *)(a1 + 200) + 72LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL),
           &v25);
  }
  v9 = 0;
  LODWORD(v37) = 0;
  if ( v8 >= 0 )
  {
    while ( 1 )
    {
      if ( v9 >= 2 )
      {
LABEL_36:
        v17 = v35;
        goto LABEL_37;
      }
      if ( v9 )
      {
        if ( !*(_QWORD *)(a1 + 216) )
          goto LABEL_36;
        LOBYTE(v36) = 0;
        v11 = (__int64)v25;
        v10 = *(_QWORD *)(a1 + 224);
      }
      else
      {
        LOBYTE(v36) = 1;
        v10 = (__int64)v24;
        v11 = *(_QWORD *)(a1 + 216);
      }
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v10 + 56LL))(v10, &v34);
      v12 = v26;
      v13 = (unsigned int)v34;
      if ( v8 >= 0 )
        v12 = (int)v34;
      LODWORD(v26) = v12;
      v14 = 0;
      if ( v8 < 0 )
      {
        v17 = v35;
        goto LABEL_34;
      }
      v15 = v36;
      while ( v14 < v13 )
      {
        v23 = 0LL;
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v10 + 48LL))(
               v10,
               v14,
               &v23);
        if ( v8 >= 0 )
        {
          v16 = v23;
          WindowsDeleteString(string);
          string = 0LL;
          v8 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v16 + 80LL))(
                 v16,
                 &string);
          if ( v8 >= 0 )
          {
            if ( v11
              && (*(int (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v11 + 48LL))(v11, string, v31) >= 0 )
            {
              WindowsGetStringRawBuffer(string, 0LL);
              v17 = 1;
              v35 = 1;
              goto LABEL_29;
            }
            HIDWORD(v26) = 0;
            if ( !v15 )
              HIDWORD(v26) = 2;
            WindowsGetStringRawBuffer(string, 0LL);
            if ( *(_DWORD *)(a1 + 212) )
            {
              v8 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                     (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                     v23,
                     (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v26);
            }
            else
            {
              v29 = v23;
              v36 = 0;
              Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                &v30,
                &v36,
                &v29);
              v18 = v30;
              if ( v30 )
              {
                v8 = 0;
                v27 = v30;
                v29 = (struct SystemSettings::DataModel::IPackageInfo *)&v26;
                v32 = &v29;
                SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
                  a1,
                  &v32);
              }
              else
              {
                v8 = -2147024882;
              }
              if ( v18 )
              {
                v30 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
          }
        }
        v17 = v35;
LABEL_29:
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        ++v14;
        if ( v8 < 0 )
          goto LABEL_32;
        v13 = (unsigned int)v34;
      }
      v17 = v35;
LABEL_32:
      v9 = (int)v37;
LABEL_34:
      LODWORD(v37) = ++v9;
      if ( v8 < 0 )
      {
LABEL_37:
        if ( v8 >= 0 )
        {
          if ( v17 )
          {
            v26 = 0x100000000LL;
            v27 = 0LL;
            v28 = 0LL;
            v34 = &v26;
            v37 = &v34;
            SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
              a1,
              &v37);
          }
          v19 = (__int64)v24;
          if ( *(__int64 **)(a1 + 224) != v24 )
          {
            v34 = v24;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v34);
            v34 = *(__int64 **)(a1 + 224);
            *(_QWORD *)(a1 + 224) = v19;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          }
          v20 = (__int64)v25;
          if ( *(__int64 **)(a1 + 216) != v25 )
          {
            v34 = v25;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v34);
            v34 = *(__int64 **)(a1 + 216);
            *(_QWORD *)(a1 + 216) = v20;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          }
          if ( !*(_BYTE *)(a1 + 272) )
          {
            SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
              (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
              a1 + 168);
            *(_BYTE *)(a1 + 272) = 1;
          }
        }
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v33);
  return (unsigned int)v8;
}
