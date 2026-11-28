/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x18018BE10
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800FEC30 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ.c)
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x180188D9C (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x18018BAA0 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x18018DE44 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ.c)
 */

HRESULT __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  HRESULT result; // eax

  result = 0;
  if ( *(_DWORD *)&this->gap60 == 1 )
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 112));
  if ( *(_DWORD *)&this->gap60 == 2 )
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 112));
  return result;
}
