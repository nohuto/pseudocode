/*
 * XREFs of TcpCheckFastopenKeyOverride @ 0x1C00C3B5C
 * Callers:
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     TcpReloadRegistryConfig @ 0x1C0132E60 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C009AC84 (TcpUpdateFastopenKey.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 TcpCheckFastopenKeyOverride()
{
  int v1; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v3; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  P = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v3) >= 0
    && (int)NetioQueryValueKey(v3, L"TcpFastopenKey", 3LL, 512LL, 1802462804, &P, &v1) >= 0
    && v1 == 16
    && (int)TcpUpdateFastopenKey((PUCHAR)P, 0x10u) >= 0 )
  {
    byte_1C02018C0 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_07ac5e6ea4b738f80f2c8411809406d2_Traceguids);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return NetioCloseKey(&v3);
}
