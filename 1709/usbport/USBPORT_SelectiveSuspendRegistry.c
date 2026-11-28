/*
 * XREFs of USBPORT_SelectiveSuspendRegistry @ 0x1C001F610
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001E850 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

bool __fastcall USBPORT_SelectiveSuspendRegistry(__int64 a1)
{
  ULONG_PTR v1; // rbx
  void *v2; // rcx
  SIZE_T v4; // [rsp+20h] [rbp-28h]
  size_t v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  LODWORD(v5) = 4;
  LODWORD(v4) = 58;
  USBPORT_GetRegistryKeyValueForPdo(
    v2,
    *(_DEVICE_OBJECT **)(v1 + 1024),
    1,
    (const WCHAR *)L"HcDisableAllSelectiveSuspend",
    v4,
    &v6,
    v5);
  return v6 == 0;
}
