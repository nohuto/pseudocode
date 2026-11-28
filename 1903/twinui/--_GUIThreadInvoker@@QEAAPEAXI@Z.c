/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18037A294
 * Callers:
 *     s_InitThread @ 0x18008A980 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x180379DB4 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(UIThreadInvoker *this)
{
  HWND__ *hwndMessenger; // rcx

  hwndMessenger = this->_hwndMessenger;
  if ( hwndMessenger )
    DestroyWindow(hwndMessenger);
  operator delete(this);
  return this;
}
