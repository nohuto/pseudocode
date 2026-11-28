/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@UEAAJPEAH0@Z @ 0x180044510
 * Callers:
 *     ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAH0@Z @ 0x180068090 (-GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(
        CAppointmentHostedWindowActivationInfo *this,
        int *a2,
        int *a3)
{
  *a2 = *((_DWORD *)this + 8);
  *a3 = *((_DWORD *)this + 9);
  return 0LL;
}
