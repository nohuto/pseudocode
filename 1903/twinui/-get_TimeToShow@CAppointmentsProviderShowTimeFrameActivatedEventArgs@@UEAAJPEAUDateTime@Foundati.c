/*
 * XREFs of ?get_TimeToShow@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x180091480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_TimeToShow(
        CImmersiveWindowFactoryBase *this,
        HWND__ **phwnd)
{
  *phwnd = *(HWND__ **)&this->_cbAdditionalData;
  return 0LL;
}
