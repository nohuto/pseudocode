/*
 * XREFs of PciIoArbiter_ReinitializeArbiter @ 0x1C00550F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciBridgeProcessStartResources @ 0x1C00370A8 (PciBridgeProcessStartResources.c)
 *     PciProgramIoArbiter @ 0x1C003796C (PciProgramIoArbiter.c)
 */

__int64 __fastcall PciIoArbiter_ReinitializeArbiter(__int64 a1, unsigned int a2, char *a3, struct _RTL_RANGE_LIST *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  _OWORD v9[8]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v7 = *(_QWORD *)(v6 + 96);
  if ( !v7 )
    return 3221225485LL;
  result = PciBridgeProcessStartResources(v7, a3, a2, v9);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramIoArbiter(v6, a1, (unsigned __int64)v9, 6u, a4);
    *(_QWORD *)(a1 + 312) = 2LL;
  }
  return result;
}
