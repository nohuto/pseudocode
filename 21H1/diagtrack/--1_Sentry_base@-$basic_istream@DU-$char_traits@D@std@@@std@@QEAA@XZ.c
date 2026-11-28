/*
 * XREFs of ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x18002E7E4
 * Callers:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18002E234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18002E490 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18002EB34 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1801371D0 (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x1801823A8 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     ??1sentry@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180182600 (--1sentry@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     _std::basic_ostream_char_std::char_traits_char___::sentry::sentry_::_1_::dtor$0 @ 0x1802A83DB (_std--basic_ostream_char_std--char_traits_char___--sentry--sentry_--_1_--dtor$0.c)
 *     _std::getline_char_std::char_traits_char__std::allocator_char____::_1_::dtor$1 @ 0x1802B7AB1 (_std--getline_char_std--char_traits_char__std--allocator_char____--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::istream::_Sentry_base::~_Sentry_base(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = std::ios::rdbuf(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL));
  if ( result )
  {
    v3 = std::ios::rdbuf(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL));
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
