/*
 * XREFs of _lambda_2d6d91fb8f3b56fe9eacaa1bc1a30b9d_::operator() @ 0x1802F33DC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2d6d91fb8f3b56fe9eacaa1bc1a30b9d__0__wistd::details::function_allocator_wistd::_Func_class_void_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802F4320 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2d6d91fb8f3b56fe9eacaa1bc1a30b9d__0__ea_1802F4320.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2d6d91fb8f3b56fe9eacaa1bc1a30b9d_::operator()(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  switch ( *a2 )
  {
    case 0:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 24LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)a2[21]);
    case 1:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)(*a2 - 1),
               a2);
    case 2:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)a2[22],
               a2);
    case 3:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)(*a2 - 2),
               a2);
  }
  return result;
}
