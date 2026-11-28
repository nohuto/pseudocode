/*
 * XREFs of ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18001C478
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1D4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     AppXGetOSMaxVersionTested @ 0x18001D710 (AppXGetOSMaxVersionTested.c)
 *     CheckIsMSIXPackage @ 0x1800909A0 (CheckIsMSIXPackage.c)
 *     PublisherFromPackageFullName @ 0x180090F10 (PublisherFromPackageFullName.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x1800E3A7C (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
        StateRepository::Cache::Entity::Package_NoThrow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
    SRCache_Free();
  v3 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v3 )
    SRCache_Free();
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
    SRCache_Free();
  v5 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v5 )
    SRCache_Free();
}
