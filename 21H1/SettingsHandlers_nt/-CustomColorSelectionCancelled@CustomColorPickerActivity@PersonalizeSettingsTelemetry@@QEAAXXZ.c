/*
 * XREFs of ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18010F4F8
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180110AC0 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FFA00 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this)
{
  const struct _tlgProvider_t *v2; // rax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_180328AB1,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
