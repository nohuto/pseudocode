/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAXPEAU_PROCESSOR_POWER_INFORMATION@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B190
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x18025A150 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned __int64,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        _PROCESSOR_POWER_INFORMATION *_First,
        unsigned __int64 _Count,
        std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *a3,
        _PROCESSOR_POWER_INFORMATION *a4)
{
  while ( _Count )
  {
    *(_QWORD *)&_First->Number = 0LL;
    *(_QWORD *)&_First->CurrentMhz = 0LL;
    *(_QWORD *)&_First->MaxIdleState = 0LL;
    --_Count;
    ++_First;
  }
}
