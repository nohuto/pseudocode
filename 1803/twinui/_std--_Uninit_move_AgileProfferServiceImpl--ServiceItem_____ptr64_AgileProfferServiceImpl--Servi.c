/*
 * XREFs of _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$3 @ 0x18024D1D6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (_QWORD *)(v3 + 24);
    do
    {
      if ( *v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      v4 += 4;
    }
    while ( v4 - 3 != *(_QWORD **)(a2 + 80) );
  }
  throw;
}
