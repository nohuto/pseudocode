/*
 * XREFs of sub_1C000EBD8 @ 0x1C000EBD8
 * Callers:
 *     sub_1C001B1D0 @ 0x1C001B1D0 (sub_1C001B1D0.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0015D10 @ 0x1C0015D10 (sub_1C0015D10.c)
 *     sub_1C001877C @ 0x1C001877C (sub_1C001877C.c)
 */

NTSTATUS __fastcall sub_1C000EBD8(PVOID Object, const char *a2, _QWORD *a3)
{
  int v5; // edi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int Timeout; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER v12; // [rsp+88h] [rbp+20h] BYREF

  v12.QuadPart = -600000000LL;
  v5 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v12);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v12) )
  {
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v5,
      a2,
      a3);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v10) = 2;
      sub_1C0015D10(a3[75], v10, 2, 66, (__int64)&unk_1C001E198, *a3, (char)KeGetCurrentThread(), v5, (__int64)a2);
    }
  }
  if ( result < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    return sub_1C001877C(a3[75], v8, v9, result, Timeout, *a3, result, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
