/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_ @ 0x1800C6CD0
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1800CEB08 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = off_1803FEC00;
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
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2 + 8);
  return v3;
}
