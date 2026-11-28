/*
 * XREFs of wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___ @ 0x1800C54EC
 * Callers:
 *     _Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x1800C5B81 (_Microsoft--Diagnostics--AadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___(
        __int64 a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 104LL);
    if ( !v1 )
    {
      _o_terminate(a1);
      JUMPOUT(0x1800C551ELL);
    }
    v1(**(_QWORD **)(a1 + 8));
  }
}
