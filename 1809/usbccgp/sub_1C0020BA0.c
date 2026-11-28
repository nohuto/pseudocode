/*
 * XREFs of sub_1C0020BA0 @ 0x1C0020BA0
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C0004060 @ 0x1C0004060 (sub_1C0004060.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0021630 @ 0x1C0021630 (sub_1C0021630.c)
 *     sub_1C0022B58 @ 0x1C0022B58 (sub_1C0022B58.c)
 *     sub_1C0027E58 @ 0x1C0027E58 (sub_1C0027E58.c)
 *     sub_1C00288D0 @ 0x1C00288D0 (sub_1C00288D0.c)
 *     sub_1C00297D0 @ 0x1C00297D0 (sub_1C00297D0.c)
 * Callees:
 *     sub_1C00125B8 @ 0x1C00125B8 (sub_1C00125B8.c)
 *     sub_1C0012730 @ 0x1C0012730 (sub_1C0012730.c)
 */

NTSTATUS __fastcall sub_1C0020BA0(PVOID Object, const char *a2, __int64 a3)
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
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    sub_1C0012730(a3, v10, v11, 0x3Cu, Timeout, (char)KeGetCurrentThread(), v6, a2);
  }
  if ( result < 0 )
    return sub_1C00125B8(a3, v8, v9, 0x3Du, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
