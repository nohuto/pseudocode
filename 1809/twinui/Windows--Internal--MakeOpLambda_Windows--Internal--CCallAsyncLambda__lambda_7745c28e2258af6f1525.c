/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_7745c28e2258af6f15250182bf783b3d____Windows::Internal::CHSTRINGResult_ @ 0x18011C5AC
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180125CC8 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_7745c28e2258af6f15250182bf783b3d____Windows::Internal::CHSTRINGResult_(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = off_18045D380;
  v2[1] = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 8);
  *((_DWORD *)v2 + 8) = *(_DWORD *)(a1 + 24);
  *((_BYTE *)v2 + 36) = *(_BYTE *)(a1 + 28);
  v2[5] = *(_QWORD *)(a1 + 32);
  v2[6] = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v2[7] = *(_QWORD *)(a1 + 48);
  v2[8] = *(_QWORD *)(a1 + 56);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2 + 8);
  return v3;
}
