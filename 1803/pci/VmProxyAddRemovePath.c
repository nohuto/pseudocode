/*
 * XREFs of VmProxyAddRemovePath @ 0x1C0057454
 * Callers:
 *     PciControl_DeviceControl @ 0x1C0051AB0 (PciControl_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     VmProxyAddPath @ 0x1C0057294 (VmProxyAddPath.c)
 *     VmProxyRemovePath @ 0x1C0057BC4 (VmProxyRemovePath.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0057CE4 (VmProxyWriteDevicePathsToRegistry.c)
 */

__int64 __fastcall VmProxyAddRemovePath(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  _WORD *v8; // rdx
  int v9; // ebx
  int Default; // eax
  unsigned __int16 v11; // cx
  void *v12; // rdx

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
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  v8 = v3 + 1;
  if ( a3 )
  {
    v9 = VmProxyAddPath(a1, v8);
    if ( v9 < 0 )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      v11 = 14;
      goto LABEL_12;
    }
  }
  else
  {
    v9 = VmProxyRemovePath(a1, v8);
    if ( v9 < 0 )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      v11 = 15;
      goto LABEL_12;
    }
  }
  v9 = VmProxyWriteDevicePathsToRegistry(a1);
  if ( v9 >= 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  v11 = 16;
LABEL_12:
  v12 = &WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_d(Default, (_DWORD)v12, 1, v11, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, v9);
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
