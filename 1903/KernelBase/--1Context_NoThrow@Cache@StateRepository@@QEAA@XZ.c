/*
 * XREFs of ??1Context_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DF5FC
 * Callers:
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180090410 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Context_NoThrow::~Context_NoThrow(
        StateRepository::Cache::Context_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCacheContext_Close(v1);
}
