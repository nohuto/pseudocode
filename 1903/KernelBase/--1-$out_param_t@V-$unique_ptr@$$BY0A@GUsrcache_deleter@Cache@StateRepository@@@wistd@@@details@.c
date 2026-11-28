/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUsrcache_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800DF58C
 * Callers:
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180090410 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],StateRepository::Cache::srcache_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],StateRepository::Cache::srcache_deleter>>(
        __int64 **a1)
{
  __int64 result; // rax
  __int64 v2; // r8

  if ( *((_BYTE *)a1 + 16) )
  {
    result = (__int64)a1[1];
    v2 = **a1;
    **a1 = result;
    if ( v2 )
      return SRCache_Free(v2);
  }
  return result;
}
