/*
 * XREFs of ??$?0V?$vector@_KV?$allocator@_K@std@@@std@@X@?$span@$$CB_K$0?0@gsl@@QEAA@AEBV?$vector@_KV?$allocator@_K@std@@@std@@@Z @ 0x1800DDF98
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF550 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800795BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800DCE30 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 */

__int64 *__fastcall gsl::span<unsigned __int64 const,-1>::span<unsigned __int64 const,-1>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf

  v5 = gsl::narrow<__int64,unsigned __int64>((a2[1] - *a2) >> 3, (__int64)a2, a3);
  v6 = *a2;
  gsl::details::extent_type<-1>::extent_type<-1>(a1, v5, v7);
  v11 = *a1 < 0;
  a1[1] = v6;
  if ( v11 || !v6 && *a1 )
  {
    _o_terminate(v9, v8, v10);
    __debugbreak();
    JUMPOUT(0x1800DDFF6LL);
  }
  return a1;
}
