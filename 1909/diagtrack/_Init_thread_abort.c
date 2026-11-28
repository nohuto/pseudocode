/*
 * XREFs of _Init_thread_abort @ 0x18000DC40
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::dump_::_1_::dtor$1_0 @ 0x1800B1F6A (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800B1F6A.c)
 *     _Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version_::_1_::dtor$2 @ 0x1800F91F5 (_Microsoft--Diagnostics--ManagedHostFullClr--GetInstalledFramework4Version_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x1802402B4 (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
