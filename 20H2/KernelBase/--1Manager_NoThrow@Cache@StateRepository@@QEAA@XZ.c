/*
 * XREFs of ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x180108D28
 * Callers:
 *     CheckIsMSIXPackage @ 0x18009D3D0 (CheckIsMSIXPackage.c)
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
