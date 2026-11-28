/*
 * XREFs of ?GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180218230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180219E90 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetFamilyName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  __int64 v3; // rbx
  int PackageFamilyName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  PackageFamilyName = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(*(_QWORD *)v3 + 48LL))(
                        v3,
                        0LL,
                        &v6);
  if ( PackageFamilyName >= 0 )
    PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v6, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)PackageFamilyName;
}
