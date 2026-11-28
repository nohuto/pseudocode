/*
 * XREFs of _std::_Uninit_copy_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::catch$4 @ 0x180094C2E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180097774 (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::PenSettings::PenLaunchableAppInfo *i; // rbx

  for ( i = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)(a2 + 104);
        i != *(SystemSettings::PenSettings::PenLaunchableAppInfo **)(a2 + 96);
        i = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)i + 64) )
  {
    SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(i);
  }
  throw;
}
