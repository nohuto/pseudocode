/*
 * XREFs of ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802484E0
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802481F0 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802435B4 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIExecutableInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExecutableInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802435F8 (--$As@UIExecutableInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18024363C (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180248340 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int PackageFamilyName; // ebx
  int v4; // eax
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+40h] [rbp+10h] BYREF

  PackageFamilyName = -2147024809;
  v4 = *((_DWORD *)this + 16);
  switch ( v4 )
  {
    case 0:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v6 + 72LL))(
                              v6,
                              a2);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      return (unsigned int)PackageFamilyName;
    case 1:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v6, a2);
      goto LABEL_12;
    case 2:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IExecutableInfo>(
                            (_QWORD *)this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v6 + 48LL))(
                              v6,
                              a2);
      goto LABEL_12;
  }
  return (unsigned int)PackageFamilyName;
}
