/*
 * XREFs of sub_1C0020040 @ 0x1C0020040
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C0008620 @ 0x1C0008620 (sub_1C0008620.c)
 *     sub_1C000B080 @ 0x1C000B080 (sub_1C000B080.c)
 *     sub_1C0010C20 @ 0x1C0010C20 (sub_1C0010C20.c)
 *     sub_1C0011C40 @ 0x1C0011C40 (sub_1C0011C40.c)
 *     sub_1C0011D74 @ 0x1C0011D74 (sub_1C0011D74.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 *     sub_1C00228D0 @ 0x1C00228D0 (sub_1C00228D0.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0028940 @ 0x1C0028940 (sub_1C0028940.c)
 *     sub_1C0029264 @ 0x1C0029264 (sub_1C0029264.c)
 * Callees:
 *     sub_1C00125B8 @ 0x1C00125B8 (sub_1C00125B8.c)
 *     sub_1C0012730 @ 0x1C0012730 (sub_1C0012730.c)
 */

NTSTATUS __fastcall sub_1C0020040(PVOID Object, const char *a2, __int64 a3)
{
  int v6; // edi
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int Timeout; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v13; // [rsp+68h] [rbp+20h] BYREF

  v13.QuadPart = -600000000LL;
  v6 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13) )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    sub_1C0012730(a3, v10, v11, 0x3Au, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return sub_1C00125B8(a3, v8, v9, 0x3Bu, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
