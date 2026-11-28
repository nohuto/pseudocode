/*
 * XREFs of HidClassWppEnableCallback @ 0x1C0015AF0
 * Callers:
 *     WppClassicProviderCallback @ 0x1C0012E60 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C00322C0 (WppTraceCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0012D5C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__guid_idDd @ 0x1C0017100 (WPP_RECORDER_SF__guid_idDd.c)
 */

__int64 __fastcall HidClassWppEnableCallback(int a1, int a2, int a3, int a4)
{
  char v4; // bl
  __int64 result; // rax
  int v6; // edx
  KIRQL v7; // al
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rbx
  char v9; // di
  KIRQL v10; // si
  int v11; // edx

  v4 = a3;
  result = WPP_RECORDER_SF__guid_idDd(a1, a2, a3, a4);
  if ( v4 )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v6,
      1,
      72,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
    v7 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
    DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
    v9 = 0;
    v10 = v7;
    while ( DeferredRoutine )
    {
      HidpWppDumpFdo((__int64)DeferredRoutine);
      DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))*((_QWORD *)DeferredRoutine + 53);
      ++v9;
    }
    KeReleaseSpinLock(&allFdoExtensionsSpinLock, v10);
    LOBYTE(v11) = 4;
    return WPP_RECORDER_SF_d(
             *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
             v11,
             1,
             73,
             (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
             v9);
  }
  return result;
}
