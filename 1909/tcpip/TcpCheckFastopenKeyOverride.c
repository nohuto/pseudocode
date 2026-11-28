/*
 * XREFs of TcpCheckFastopenKeyOverride @ 0x1C00A29CC
 * Callers:
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 *     TcpReloadRegistryConfig @ 0x1C01351F0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C007F974 (TcpUpdateFastopenKey.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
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
    byte_1C0205878 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_e37d48f5cc023b54cbb382e8ce3d73b7_Traceguids);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return NetioCloseKey(&v3);
}
