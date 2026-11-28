/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18015B9F4
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x18015B9B4 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022A334 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015F348 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned long>::vector<unsigned long>(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  _DWORD *i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<unsigned long>::_Buy(a1) )
  {
    for ( i = (_DWORD *)*a1; a2; --a2 )
      *i++ = *a3;
    a1[1] = i;
  }
  return a1;
}
