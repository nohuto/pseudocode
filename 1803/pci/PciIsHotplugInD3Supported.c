/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1C0035764
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006784 (WPP_RECORDER_SF_qd_ea_1C0006784.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C0035020 (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-38h] BYREF
  GUID v10; // [rsp+44h] [rbp-34h]
  int v11; // [rsp+54h] [rbp-24h]
  int v12; // [rsp+58h] [rbp-20h]

  v1 = a1[7];
  if ( !v1 || *(_QWORD *)(v1 + 96) )
    return 0;
  v3 = (_DEVICE_OBJECT *)a1[27];
  v11 = 0;
  v12 = 0;
  v9 = 1214866753;
  v10 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v4 = PciSendIoctl(v3, 0x32C038u, &v9, 0x1Cu, 0LL, 0);
  WPP_RECORDER_SF_qd(a1[97], v5, v6, 0x15u, v8);
  return v4 >= 0;
}
