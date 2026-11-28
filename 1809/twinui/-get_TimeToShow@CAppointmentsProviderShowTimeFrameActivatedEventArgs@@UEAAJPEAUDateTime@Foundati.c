/*
 * XREFs of ?get_TimeToShow@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x1800952E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_TimeToShow(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        struct Windows::Foundation::DateTime *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 3);
  return 0LL;
}
