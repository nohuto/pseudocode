/*
 * XREFs of NtfsFsdShutdown @ 0x1C0228730
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     McGenEventUnregister @ 0x1C004FA84 (McGenEventUnregister.c)
 *     TlgAggregateFlush @ 0x1C0061240 (TlgAggregateFlush.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02672D4 (TlgUnregisterAggregateProvider.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  PREGHANDLE v4; // rcx
  PDEVICE_OBJECT v5; // rbx
  _BYTE *v7; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v9[608]; // [rsp+70h] [rbp-90h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, 0x258uLL);
  KeEnterCriticalRegion();
  v7 = v9;
  memset(v9, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal((__int64)a2, 1, 0, (unsigned __int64 *)&v7) )
    *((_WORD *)v7 + 1) = 600;
  v3 = NtfsInitializeTopLevelIrp((ULONG_PTR)v8, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C008F250 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C008F608 )
  {
    NtfsForEachVcb(
      (__int64)v9,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVirtualVolumeWorker,
      0LL,
      0,
      1);
    NtfsForEachVcb(
      (__int64)v9,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsNotifyVirtualDiskOfShutdownWorker,
      0LL,
      0,
      1);
  }
  NtfsForEachVcb(
    (__int64)v9,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVolumeWorker,
    0LL,
    0,
    1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C008F380 )
  {
    EtwUnregister(qword_1C008F380);
    qword_1C008F380 = 0LL;
  }
  TlgAggregateFlush();
  TlgUnregisterAggregateProvider(&dword_1C008E078);
  McGenEventUnregister(v4);
  if ( qword_1C008F378 )
  {
    EtwUnregister(qword_1C008F378);
    qword_1C008F378 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  NtfsExtendedCompleteRequestInternal((__int64)v9, a2, 0, a2 != 0LL, 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f593e1252b133b2d23aa54d68f34dce3_Traceguids);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v5 )
        {
          if ( *((_QWORD *)v5 + 7) )
          {
            ((void (*)(void))pfnEtwUnregister)();
            *((_QWORD *)v5 + 7) = 0LL;
          }
          v5 = (PDEVICE_OBJECT)*((_QWORD *)v5 + 2);
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
