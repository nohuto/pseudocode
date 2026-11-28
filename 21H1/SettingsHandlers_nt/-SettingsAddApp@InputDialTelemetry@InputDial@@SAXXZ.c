/*
 * XREFs of ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x180199090
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194920 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x180198FB4 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

void InputDial::InputDialTelemetry::SettingsAddApp(void)
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v0 > 5u
    && (*((_QWORD *)v0 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v0 + 3) & 0x400000000000LL) == *((_QWORD *)v0 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v0,
      (unsigned __int8 *)dword_18032E5E2,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v1);
  }
}
