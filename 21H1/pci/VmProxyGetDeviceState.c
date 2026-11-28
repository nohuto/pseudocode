/*
 * XREFs of VmProxyGetDeviceState @ 0x1C00699F0
 * Callers:
 *     VmProxyAddPath @ 0x1C00691E4 (VmProxyAddPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C00054F4 (PciNextBusInSegment.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00696EC (VmProxyGetDeviceLocationString.c)
 */

__int64 __fastcall VmProxyGetDeviceState(unsigned __int16 *a1, _DWORD *a2)
{
  PVOID v2; // rdi
  int DeviceLocationString; // ebx
  char v5; // r14
  _QWORD *v6; // r13
  __int64 BusInSegment; // rbp
  __int64 i; // rsi
  PVOID v9; // rcx
  unsigned __int16 *v10; // rax
  int v11; // r8d
  int v12; // edx
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = 0LL;
  DeviceLocationString = -1073741275;
  P = 0LL;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v6 = PciSegmentList;
  if ( PciSegmentList )
  {
    while ( 1 )
    {
      BusInSegment = v6[2];
      if ( BusInSegment )
        break;
LABEL_19:
      if ( DeviceLocationString < 0 )
        goto LABEL_20;
    }
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(BusInSegment + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(BusInSegment + 152); i; i = *(_QWORD *)(i + 152) )
      {
        if ( !*(_BYTE *)(i + 48) )
        {
          DeviceLocationString = VmProxyGetDeviceLocationString(i, &P);
          if ( DeviceLocationString < 0 )
          {
            v2 = P;
            break;
          }
          v9 = P;
          v10 = a1;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (_BYTE *)P - (_BYTE *)a1);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( !v12 )
          {
            v5 = 1;
            *a2 = *(_DWORD *)(i + 4);
            DeviceLocationString = 0;
          }
          ExFreePoolWithTag(v9, 0x42696350u);
          v2 = 0LL;
          P = 0LL;
          if ( v5 )
            break;
        }
      }
      KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
      if ( v5 || DeviceLocationString < 0 )
        break;
      BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
      if ( !BusInSegment )
        goto LABEL_19;
    }
  }
LABEL_20:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v5 && DeviceLocationString >= 0 )
    DeviceLocationString = -1073741275;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)DeviceLocationString;
}
