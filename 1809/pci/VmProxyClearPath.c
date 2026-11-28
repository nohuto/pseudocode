/*
 * XREFs of VmProxyClearPath @ 0x1C006063C
 * Callers:
 *     PciControl_DeviceControl @ 0x1C0057AAC (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0060DF4 (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyClearPath(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rax
  int Default; // eax
  int v6; // edx

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v3 = *(_WORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    if ( v4 )
    {
      *v3 = 0;
      *(_DWORD *)(a1 + 32) = 2;
      v2 = VmProxyWriteDevicePathsToRegistry(a1);
      if ( v2 >= 0 )
      {
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
        KeLeaveCriticalRegion();
        return 0;
      }
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(Default, v6, 1, 17, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, v2);
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
