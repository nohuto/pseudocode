/*
 * XREFs of HidpWaitForSignal @ 0x1C000D18C
 * Callers:
 *     HidpIdleNotificationCallback @ 0x1C0013F20 (HidpIdleNotificationCallback.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qqds @ 0x1C000A8FC (WPP_RECORDER_SF_qqds.c)
 *     WPP_RECORDER_SF_qdqs @ 0x1C000FD5C (WPP_RECORDER_SF_qdqs.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(PVOID Object, const char *a2, _QWORD *a3)
{
  PVOID v5; // rsi
  int v6; // ebp
  int v7; // edx
  NTSTATUS result; // eax
  int v9; // edx
  int v10; // r8d
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v12; // [rsp+78h] [rbp+20h] BYREF

  v12.QuadPart = -600000000LL;
  v5 = Object;
  v6 = 0;
  while ( 1 )
  {
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v12);
    if ( result != 258 )
      break;
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v6,
      a2,
      a3);
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qqds(
      a3[75],
      v7,
      2,
      65,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *a3,
      (char)KeGetCurrentThread(),
      v6,
      (__int64)a2);
    Object = v5;
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_qdqs(a3[75], v9, v10, result, Timeout, *a3, result, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
