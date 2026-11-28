/*
 * XREFs of ?PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18015B124
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B5D0 (-SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18015AD00 (-Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

void __fastcall PenSettingsTelemetry::PenWorkspaceAppLaunchOnPenDetachSettingChanged_(
        PenSettingsTelemetry *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  const struct _tlgProvider_t *v3; // r10
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = a2;
  v3 = PenSettingsLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x800000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v8 = 0;
    v6 = &v4;
    v4 = v2;
    v7 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_180333137,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  }
}
