/*
 * XREFs of ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x180400B90
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1803F8C34 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 * Callees:
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18023D8BC (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 *     ??$_Uninit_def_fill_n@PEAV?$sub_match@PEBG@std@@_KV?$allocator@V?$sub_match@PEBG@std@@@2@V12@@std@@YAXPEAV?$sub_match@PEBG@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F9164 (--$_Uninit_def_fill_n@PEAV-$sub_match@PEBG@std@@_KV-$allocator@V-$sub_match@PEBG@std@@@2@V12@@st.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<unsigned short const *>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi

  v4 = a1[1];
  v5 = *a1;
  v6 = v4 - *a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v6 / 24 <= a2 )
  {
    if ( v6 / 24 >= a2 )
      return result;
    std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(a1, a2 - v6 / 24);
    try
    {
      std::_Uninit_def_fill_n<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>,std::sub_match<unsigned short const *>>(
        a1[1],
        a2 - (a1[1] - *a1) / 24);
      v9 = a2 - (a1[1] - *a1) / 24;
      result = 3 * v9;
      v8 = a1[1] + 24 * v9;
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((__int64)a1);
      throw;
    }
LABEL_6:
    a1[1] = v8;
    return result;
  }
  result = 3 * a2;
  v8 = v5 + 24 * a2;
  if ( v8 != v5 )
  {
    if ( v8 == v4 )
      return result;
    goto LABEL_6;
  }
  a1[1] = v5;
  return result;
}
