/*
 * XREFs of _std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo__::_1_::catch$2 @ 0x18002101B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 80); i += 5 )
    std::wstring::~wstring(i);
  throw;
}
