/*
 * XREFs of HidClassWppEnableCallback @ 0x1C000BC74
 * Callers:
 *     WppClassicProviderCallback @ 0x1C0006F30 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C0025FD0 (WppTraceCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006B44 (WPP_RECORDER_SF_d.c)
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF__guid_xdDd @ 0x1C000E698 (WPP_RECORDER_SF__guid_xdDd.c)
 */

__int64 __fastcall HidClassWppEnableCallback(int a1, int a2, int a3, int a4)
{
  char v4; // bl
  __int64 result; // rax
  int v6; // edx
  KIRQL v7; // al
  _QWORD *SystemArgument1; // rbx
  char v9; // di
  KIRQL v10; // si
  int v11; // edx

  v4 = a3;
  result = WPP_RECORDER_SF__guid_xdDd(a1, a2, a3, a4);
  if ( v4 )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v6,
      1,
      72,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
    v7 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
    SystemArgument1 = WPP_MAIN_CB.Dpc.SystemArgument1;
    v9 = 0;
    v10 = v7;
    while ( SystemArgument1 )
    {
      HidpWppDumpFdo(SystemArgument1);
      SystemArgument1 = (_QWORD *)SystemArgument1[53];
      ++v9;
    }
    KeReleaseSpinLock(&allFdoExtensionsSpinLock, v10);
    LOBYTE(v11) = 4;
    return WPP_RECORDER_SF_d(
             WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
             v11,
             1,
             73,
             (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
             v9);
  }
  return result;
}
