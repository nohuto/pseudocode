/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x1801BC854
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180118CC4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18012FB9C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BC8D8 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x180152290 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAV?$allocator@K@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801BC77C (--$_Uninit_alloc_fill_n1@PEAK_KV-$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAV-$allocator@K@0@U-$.c)
 */

_QWORD *__fastcall std::vector<unsigned long>::vector<unsigned long>(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<unsigned long>::_Buy(a1, a2) )
  {
    try
    {
      a1[1] = std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
                (_DWORD *)*a1,
                a2,
                a3);
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy((__int64)a1);
      throw;
    }
  }
  return a1;
}
