/*
 * XREFs of ?get_TimeToShow@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x1800B8710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_TimeToShow(
        CallingAppHandler *this,
        wchar_t **appId)
{
  *appId = *(wchar_t **)&this->gap18;
  return 0LL;
}
