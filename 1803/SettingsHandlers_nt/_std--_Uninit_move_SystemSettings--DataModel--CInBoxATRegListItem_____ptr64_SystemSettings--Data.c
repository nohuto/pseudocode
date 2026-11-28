/*
 * XREFs of _std::_Uninit_move_SystemSettings::DataModel::CInBoxATRegListItem_____ptr64_SystemSettings::DataModel::CInBoxATRegListItem_____ptr64_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem__SystemSettings::DataModel::CInBoxATRegListItem__::_1_::catch$3 @ 0x1800C1147
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_SystemSettings::DataModel::CInBoxATRegListItem_____ptr64_SystemSettings::DataModel::CInBoxATRegListItem_____ptr64_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem__SystemSettings::DataModel::CInBoxATRegListItem__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 80); i += 5 )
    std::wstring::~wstring(i);
  throw;
}
