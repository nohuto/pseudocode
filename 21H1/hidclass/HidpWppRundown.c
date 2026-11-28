/*
 * XREFs of HidpWppRundown @ 0x1C00102B4
 * Callers:
 *     HidClassEtwEnableCallback @ 0x1C0010288 (HidClassEtwEnableCallback.c)
 *     HidClassWppEnableCallback @ 0x1C0017AD8 (HidClassWppEnableCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0014D50 (WPP_RECORDER_SF_d.c)
 */

void HidpWppRundown()
{
  KIRQL v0; // al
  __int64 v1; // rdx
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rbx
  char v5; // di
  KIRQL v6; // si
  int v7; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(g_RecorderLog, 4, 1, 79, (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  v0 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v4 = allFdoExtensions;
  v5 = 0;
  v6 = v0;
  while ( v4 )
  {
    HidpWppDumpFdo(v4, v1, v2, v3);
    v4 = *(_QWORD *)(v4 + 496);
    ++v5;
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_d(g_RecorderLog, v7, 1, 80, (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids, v5);
  }
}
