/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAXPEAU_PROCESSOR_POWER_INFORMATION@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180249EC0
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x180258F30 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned __int64,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax

  while ( a2 )
  {
    result = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    --a2;
    a1 += 3;
  }
  return result;
}
