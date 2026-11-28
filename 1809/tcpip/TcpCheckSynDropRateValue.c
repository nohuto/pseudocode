/*
 * XREFs of TcpCheckSynDropRateValue @ 0x1C00E30DC
 * Callers:
 *     TcpStartInetModule @ 0x1C00B85E0 (TcpStartInetModule.c)
 *     TcpReloadRegistryConfig @ 0x1C0132E60 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C00B882C (TcpComputeSynRcvdLimit.c)
 */

__int64 TcpCheckSynDropRateValue()
{
  int v0; // eax
  PVOID v1; // rcx
  char v3; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  P = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v5) < 0 )
    goto LABEL_7;
  v0 = NetioQueryValueKey(v5, L"TcpSynRcvdLimit", 4LL, 512LL, 1802462804, &P, &v3);
  v1 = P;
  if ( v0 >= 0 && *(_DWORD *)P )
  {
    SynRcvdLimit = *(_DWORD *)P;
    SynRcvdLimitSet = 1;
    goto LABEL_8;
  }
  if ( SynRcvdLimitSet )
  {
    SynRcvdLimitSet = 0;
    SynRcvdLimit = TcpComputeSynRcvdLimit(0LL);
LABEL_7:
    v1 = P;
  }
LABEL_8:
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  return NetioCloseKey(&v5);
}
