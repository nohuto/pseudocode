/*
 * XREFs of ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x18023842C
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x180235F2C (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z @ 0x1802376C4 (-IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return SRCacheManager_Close(result);
  return result;
}
