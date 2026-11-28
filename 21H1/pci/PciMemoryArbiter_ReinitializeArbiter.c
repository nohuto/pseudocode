/*
 * XREFs of PciMemoryArbiter_ReinitializeArbiter @ 0x1C005B630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     PciProgramMemoryArbiter @ 0x1C004AEB4 (PciProgramMemoryArbiter.c)
 *     PciBridgeProcessStartResources @ 0x1C004C29C (PciBridgeProcessStartResources.c)
 */

__int64 __fastcall PciMemoryArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        char *a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rbp
  __int64 result; // rax
  int *v10; // rbx
  int v11; // edi
  _OWORD v12[8]; // [rsp+30h] [rbp-C8h] BYREF

  memset(v12, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v8 + 144) )
    return 3221225485LL;
  v10 = *(int **)(a1 + 312);
  v11 = *v10;
  *v10 = 2;
  result = PciBridgeProcessStartResources(*(_QWORD *)(v8 + 144), a3, a2, v12);
  if ( (int)result < 0
    || (RtlFreeRangeList(a4), result = PciProgramMemoryArbiter(v8, a1, (__int64)v12, 6u, a4), (int)result < 0) )
  {
    *v10 = v11;
  }
  return result;
}
