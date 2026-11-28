/*
 * XREFs of TcpCheckRegKeyForBooleanKnob @ 0x1C009DF00
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9850 (TcpReloadRegistryConfig.c)
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpCheckRegKeyForBooleanKnob()
{
  int v0; // eax
  PVOID v1; // rcx
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  P = 0LL;
  v5 = 0;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v3) < 0 )
  {
    v1 = P;
  }
  else
  {
    v0 = NetioQueryValueKey(v3, L"ConnectFailFast", 4LL, 512LL, 1265324628, &P, &v5);
    v1 = P;
    if ( v0 < 0 || *(_DWORD *)P > 1u )
      ConnectFailFast = 0;
    else
      ConnectFailFast = *(_BYTE *)P;
  }
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  return NetioCloseKey(&v3);
}
