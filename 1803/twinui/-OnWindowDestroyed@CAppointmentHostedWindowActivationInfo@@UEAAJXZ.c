/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1800CC000
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800680B0 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ.c)
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x1800C8994 (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x1800C8AF4 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1800C8DB0 (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1800CBC90 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1800CE678 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 24) == 1 )
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  if ( *((_DWORD *)this + 24) == 2 )
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  return result;
}
