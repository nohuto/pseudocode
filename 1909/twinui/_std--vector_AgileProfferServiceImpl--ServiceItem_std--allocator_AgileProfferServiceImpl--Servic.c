/*
 * XREFs of _std::vector_AgileProfferServiceImpl::ServiceItem_std::allocator_AgileProfferServiceImpl::ServiceItem___::_Reallocate_::_1_::catch$1 @ 0x1800E0449
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_AgileProfferServiceImpl::ServiceItem_std::allocator_AgileProfferServiceImpl::ServiceItem___::_Reallocate_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
