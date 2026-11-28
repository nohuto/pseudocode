/*
 * XREFs of ?GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLocation_NoThrow@Entity@34@@Z @ 0x180002EBC
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180032FC8 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800370A4 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::GetExternalLocation(
        ARI *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        __int64 a3,
        int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
    (const char *)(unsigned int)v4,
    a4);
  return v5;
}
