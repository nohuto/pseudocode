/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAXPEAU_PROCESSOR_POWER_INFORMATION@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180224034
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x180233630 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned __int64,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  while ( a2 )
  {
    result = 0LL;
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    --a2;
    a1 += 24LL;
  }
  return result;
}
