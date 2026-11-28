/*
 * XREFs of ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x1800A13A0
 * Callers:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180099B8C (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     _std::operator___wchar_t_std::char_traits_wchar_t____::_1_::dtor$0 @ 0x180099D5D (_std--operator___wchar_t_std--char_traits_wchar_t____--_1_--dtor$0.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x18009DFA4 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     _std::_Insert_string_wchar_t_std::char_traits_wchar_t__unsigned___int64__::_1_::dtor$0 @ 0x18009E18C (_std--_Insert_string_wchar_t_std--char_traits_wchar_t__unsigned___int64__--_1_--dtor$0.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1801049AC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_1801049AC.c)
 *     _std::operator___wchar_t_std::char_traits_wchar_t____::_1_::dtor$0_0 @ 0x180104BE6 (_std--operator___wchar_t_std--char_traits_wchar_t____--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wostream::sentry::~sentry(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rax

  if ( !std::uncaught_exception() )
    std::wostream::_Osfx(*a1);
  result = std::wios::rdbuf(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL));
  if ( result )
  {
    v3 = std::wios::rdbuf(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL));
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
