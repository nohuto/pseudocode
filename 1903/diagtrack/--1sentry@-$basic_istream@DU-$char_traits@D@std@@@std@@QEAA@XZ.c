/*
 * XREFs of ??1sentry@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x18005F0F8
 * Callers:
 *     _std::getline_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x18005E1BC (_std--getline_char_std--char_traits_char__std--allocator_char____--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::istream::sentry::~sentry(__int64 a1)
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
