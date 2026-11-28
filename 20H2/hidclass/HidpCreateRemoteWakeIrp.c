/*
 * XREFs of HidpCreateRemoteWakeIrp @ 0x1C0038B20
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x1C0005480 (CollectionPowerRequestCompletion.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0016600 (HidpToggleRemoteWakeWorker.c)
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0038C80 (HidpCreateRemoteWakeIrpWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E940 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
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
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      17,
      (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids);
  v3 = *((_QWORD *)Context + 8);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 26, 1, 0) )
  {
    v4 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 6),
           0,
           *(POWER_STATE *)(*((_QWORD *)Context + 8) + 372LL),
           (PREQUEST_POWER_COMPLETE)HidpRemoteWakeComplete,
           Context,
           (PIRP *)Context + 12);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = *((_QWORD *)Context + 8);
        v8 = v4;
        v6 = *(_QWORD *)(v5 + 32);
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v3 + 704),
          v5,
          7,
          18,
          (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids,
          v6,
          *((_DWORD *)Context + 2),
          *((_QWORD *)Context + 6),
          v8);
      }
      _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
      _InterlockedExchange((volatile __int32 *)Context + 26, 0);
      v2 = 0;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      19,
      (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids);
  return v2;
}
