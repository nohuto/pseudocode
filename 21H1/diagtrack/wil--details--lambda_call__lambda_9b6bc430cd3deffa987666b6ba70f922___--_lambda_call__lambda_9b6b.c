/*
 * XREFs of wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___ @ 0x1801B51A0
 * Callers:
 *     _Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x1802BB307 (_Microsoft--Diagnostics--AadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall *v3)(_QWORD); // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v3 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 456LL);
    if ( !v3 )
    {
      _o_terminate(a1, a2, a3);
      __debugbreak();
      JUMPOUT(0x1801B51DDLL);
    }
    v3(**(_QWORD **)(a1 + 8));
  }
}
