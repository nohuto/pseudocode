/*
 * XREFs of HidpCreateRemoteWakeIrp @ 0x1C0025008
 * Callers:
 *     HidpToggleRemoteWakeWorker @ 0x1C0005EE0 (HidpToggleRemoteWakeWorker.c)
 *     CollectionPowerRequestCompletion @ 0x1C0012240 (CollectionPowerRequestCompletion.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0025130 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 */

char __fastcall HidpCreateRemoteWakeIrp(PVOID Context)
{
  char v2; // di
  __int64 v3; // rbp
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  char v8; // [rsp+40h] [rbp-28h]

  v2 = 1;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      17,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
  v3 = *((_QWORD *)Context + 8);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 26, 1, 0) )
  {
    v4 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 6),
           0,
           *(POWER_STATE *)(*((_QWORD *)Context + 8) + 300LL),
           (PREQUEST_POWER_COMPLETE)HidpRemoteWakeComplete,
           Context,
           (PIRP *)Context + 12);
    if ( v4 < 0 )
    {
      v5 = *((_QWORD *)Context + 8);
      v8 = v4;
      v6 = *(_QWORD *)(v5 + 32);
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v3 + 632),
        v5,
        7,
        18,
        (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids,
        v6,
        *((_DWORD *)Context + 2),
        *((_QWORD *)Context + 6),
        v8);
      _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
      _InterlockedExchange((volatile __int32 *)Context + 26, 0);
      v2 = 0;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      19,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
  return v2;
}
