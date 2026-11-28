/*
 * XREFs of _lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_ @ 0x18011DD88
 * Callers:
 *     ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_7745c28e2258af6f15250182bf783b3d_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x18011EE10 (--_G-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_7745c28e2258af6f15250182bf783b3d_@@@Interna.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180125CC8 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)a1);
}
