/*
 * XREFs of GetIdleTimeoutPeriodFromRegistry @ 0x1C0020DC4
 * Callers:
 *     USBC_AddDevice @ 0x1C00233A0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     GetPdoRegistryParameter @ 0x1C0020C40 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetIdleTimeoutPeriodFromRegistry(__int64 a1)
{
  _DWORD *v1; // rsi
  NTSTATUS PdoRegistryParameter; // edi
  ULONG v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v1 = (_DWORD *)(a1 + 864);
  v8 = 0;
  LOBYTE(v5) = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(a1 + 24),
                           (const WCHAR *)L"IdleTimeoutPeriodInMilliSec",
                           (void *)(a1 + 864),
                           4u,
                           &v7,
                           &v8,
                           v5);
  if ( PdoRegistryParameter >= 0 && v7 == 4 && v8 == 4 )
  {
    LODWORD(v6) = *v1;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0x16u,
      (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6);
  }
  else
  {
    *v1 = 1000;
    LODWORD(v6) = 1000;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0x15u,
      (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6);
  }
  return (unsigned int)PdoRegistryParameter;
}
