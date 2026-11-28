/*
 * XREFs of _lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_ @ 0x18013FFF8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_ @ 0x180141080 (Windows--Internal--COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad___ea_180141080.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014726C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_(__int64 a1)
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
