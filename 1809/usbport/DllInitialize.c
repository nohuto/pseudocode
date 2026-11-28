/*
 * XREFs of DllInitialize @ 0x1C00215C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Initialize @ 0x1C002164C (USBPORT_Initialize.c)
 *     __security_init_cookie @ 0x1C0055044 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  PoRegisterPowerSettingCallback(
    0LL,
    &GUID_POWER_INTERRUPT_PER_TD_ENABLE,
    USBPORT_PowerSettingCallback,
    0LL,
    &g_IsInterruptPerTdEnabledCBHandle);
  return USBPORT_Initialize();
}
