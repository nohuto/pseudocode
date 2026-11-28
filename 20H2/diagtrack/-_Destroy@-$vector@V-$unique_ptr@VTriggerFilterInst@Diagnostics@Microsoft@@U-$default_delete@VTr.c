/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1801009F4
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst______::_1_::catch$0 @ 0x1802B4DE7 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--TriggerFilterInst_std--default_delete_Micro.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180100C9C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::TriggerFilterInst **a2,
        Microsoft::Diagnostics::TriggerFilterInst **a3)
{
  Microsoft::Diagnostics::TriggerFilterInst **v4; // rbx
  void *result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *v4 )
        result = Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v4, (unsigned int)a2);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return result;
}
