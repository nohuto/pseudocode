/*
 * XREFs of ?GetFullName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802173B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180219234 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetFullName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  __int64 v3; // rbx
  int PackageFullName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(*(_QWORD *)v3 + 48LL))(
                      v3,
                      0LL,
                      &v6);
  if ( PackageFullName >= 0 )
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v6, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)PackageFullName;
}
