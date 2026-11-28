/*
 * XREFs of ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEE34
 * Callers:
 *     CheckIsMSIXPackage @ 0x1800909A0 (CheckIsMSIXPackage.c)
 *     PublisherFromPackageFullName @ 0x180090F10 (PublisherFromPackageFullName.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow(
        StateRepository::Cache::Manager_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCacheManager_Close(v1);
}
