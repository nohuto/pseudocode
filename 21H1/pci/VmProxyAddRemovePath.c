/*
 * XREFs of VmProxyAddRemovePath @ 0x1C00693E4
 * Callers:
 *     PciControl_DeviceControl @ 0x1C005EA04 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00070AC (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x1C00691E4 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x1C0069CA0 (VmProxyRemovePath.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0069DEC (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  struct _KEVENT *v8; // rsi
  _WORD *v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  unsigned __int16 v12; // di
  int Default; // eax
  int v14; // edx

  v3 = *(_DWORD **)(a2 + 24);
  v6 = *v3;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < (unsigned int)(*v3 + 4) )
    return (unsigned int)-1073741811;
  if ( (v6 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = v6 >> 1;
  if ( v7 < 5 || *((_WORD *)v3 + v7 + 1) )
    return (unsigned int)-1073741811;
  KeEnterCriticalRegion();
  v8 = (struct _KEVENT *)(a1 + 8);
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v9 = v3 + 1;
  if ( a3 )
  {
    v11 = VmProxyAddPath(a1, v9);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_19;
      v12 = 14;
      goto LABEL_18;
    }
  }
  else
  {
    v11 = VmProxyRemovePath(a1, v9);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_19;
      v12 = 15;
      goto LABEL_18;
    }
  }
  v11 = VmProxyWriteDevicePathsToRegistry(a1);
  if ( v11 >= 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v12 = 16;
LABEL_18:
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10);
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(Default, v14, 1, v12, (__int64)&WPP_12645fc35f693680b64add8eb81b839f_Traceguids, v11);
  }
LABEL_19:
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
