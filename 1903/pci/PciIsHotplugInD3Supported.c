/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1C00389DC
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006194 (WPP_RECORDER_SF_qd_ea_1C0006194.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C0039730 (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edx
  int v5; // edi
  int v6; // r8d
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-38h] BYREF
  GUID v10; // [rsp+44h] [rbp-34h]
  __int64 v11; // [rsp+54h] [rbp-24h]

  v1 = a1[13];
  if ( !v1 || *(_QWORD *)(v1 + 144) )
    return 0;
  v11 = 0LL;
  v3 = (_DEVICE_OBJECT *)a1[33];
  v10 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v9 = 1214866753;
  v5 = PciSendIoctl(v3, 0x32C038u, &v9, 0x1Cu, 0LL, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_qd(a1[107], v4, v6, 21, v8, (char)a1, v5);
  }
  return v5 >= 0;
}
