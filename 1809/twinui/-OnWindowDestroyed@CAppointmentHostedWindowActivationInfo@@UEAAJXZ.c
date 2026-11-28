/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180122A50
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800B4380 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ.c)
 *     _lambda_7745c28e2258af6f15250182bf783b3d_::operator() @ 0x18011E47C (_lambda_7745c28e2258af6f15250182bf783b3d_--operator().c)
 *     _lambda_77f6942966cb3f626163ee52eb7145a4_::operator() @ 0x18011E618 (_lambda_77f6942966cb3f626163ee52eb7145a4_--operator().c)
 *     _lambda_8f80ab121a9b840d0ab55806d95aa9e7_::operator() @ 0x18011E7C0 (_lambda_8f80ab121a9b840d0ab55806d95aa9e7_--operator().c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180122700 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1801257C0 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ.c)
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
