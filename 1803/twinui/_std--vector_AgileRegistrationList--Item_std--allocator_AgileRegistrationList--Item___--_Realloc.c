/*
 * XREFs of _std::vector_AgileRegistrationList::Item_std::allocator_AgileRegistrationList::Item___::_Reallocate_::_1_::catch$2 @ 0x18007779A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_AgileRegistrationList::Item_std::allocator_AgileRegistrationList::Item___::_Reallocate_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
