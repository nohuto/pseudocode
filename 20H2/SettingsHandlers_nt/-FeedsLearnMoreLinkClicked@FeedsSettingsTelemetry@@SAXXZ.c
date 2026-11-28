/*
 * XREFs of ?FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ @ 0x18017E9C4
 * Callers:
 *     ?Invoke@TaskbarFeedsLearnMoreLink@Taskbar@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180180680 (-Invoke@TaskbarFeedsLearnMoreLink@Taskbar@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18017E890 (-Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

void FeedsSettingsTelemetry::FeedsLearnMoreLinkClicked(void)
{
  const struct _tlgProvider_t *v0; // rax
  __int64 v1; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v2[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  v0 = FeedsSettingsMicrosoftTelemetryProvider::Provider();
  if ( *(_DWORD *)v0 > 5u
    && (*((_QWORD *)v0 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v0 + 3) & 0x400000000000LL) == *((_QWORD *)v0 + 3) )
  {
    v5 = 0;
    v3 = &v1;
    v1 = 0x2000000LL;
    v4 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v0,
      (unsigned __int8 *)dword_180333A84,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v2);
  }
}
