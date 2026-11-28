/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x1C00215C4
 * Callers:
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0020C40 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  _DWORD *v1; // rsi
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edx
  NTSTATUS PdoRegistryParameter; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h]
  ULONG v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v1 = (_DWORD *)(a1 + 1224);
  v10 = 0;
  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  *v1 = 0;
  LOBYTE(v8) = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v3, (const WCHAR *)L"UsbccgpCapabilities", v1, 4u, &v9, &v10, v8);
  if ( PdoRegistryParameter < 0 || v9 != 4 || v10 != 4 )
  {
    LODWORD(v7) = PdoRegistryParameter;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v4, 1, 11, (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids, v7);
    *v1 = 0;
  }
  return (unsigned int)PdoRegistryParameter;
}
