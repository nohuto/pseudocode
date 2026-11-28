/*
 * XREFs of ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x180258F30
 * Callers:
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z @ 0x18024DB88 (-GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAXPEAU_PROCESSOR_POWER_INFORMATION@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180249EC0 (--$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV-$allocator@U_PROCESSOR_POWER_INFORMA.c)
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18025726C (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 */

unsigned __int64 __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::resize(__int64 *a1, unsigned __int64 a2)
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
  if ( a2 >= v6 / 24 )
  {
    if ( a2 <= v6 / 24 )
      return result;
    std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(a1, a2 - v6 / 24);
    try
    {
      std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned __int64,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        (_QWORD *)a1[1],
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
