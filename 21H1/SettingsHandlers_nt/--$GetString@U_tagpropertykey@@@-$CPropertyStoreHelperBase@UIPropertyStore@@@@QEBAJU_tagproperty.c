/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800AF314
 * Callers:
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180127114 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18016603C (-PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802056FC (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802058D4 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180205AB0 (-GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180206490 (-GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180207080 (-Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LARGE_INTEGER *a3)
{
  int v4; // ebx
  VARTYPE vt; // ax
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  a3->QuadPart = 0LL;
  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v7, &pvar);
  vt = pvar.vt;
  if ( v4 >= 0 )
  {
    if ( !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      a3->QuadPart = 0LL;
      if ( vt == 31 && pvar.hVal.QuadPart )
      {
        *a3 = pvar.hVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v4 = -2147352571;
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
