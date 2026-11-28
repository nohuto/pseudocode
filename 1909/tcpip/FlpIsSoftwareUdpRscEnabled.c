/*
 * XREFs of FlpIsSoftwareUdpRscEnabled @ 0x1C009F62C
 * Callers:
 *     FlStartup @ 0x1C025EB64 (FlStartup.c)
 * Callees:
 *     <none>
 */

bool FlpIsSoftwareUdpRscEnabled()
{
  int v0; // ebx
  int v2; // [rsp+50h] [rbp+8h] BYREF
  __int64 v3; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v0 = 0;
  if ( (int)NetioOpenKey(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", 1LL, &v3) < 0 )
    return 0;
  v2 = 0;
  if ( (int)NetioQueryValueKey(v3, L"SoftwareUdpRscEnabled", 4LL, 512LL, 1735289926, &P, &v2) >= 0 )
  {
    v0 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x676E6C46u);
  }
  NetioCloseKey(&v3);
  return v0 != 0;
}
