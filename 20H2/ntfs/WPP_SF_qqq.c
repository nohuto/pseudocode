/*
 * XREFs of WPP_SF_qqq @ 0x1C0043EE8
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0025920 (NtfsFlushCompletionRoutine.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FA6C0 (NtfsZeroDaxRangeInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2,
           8LL,
           0LL);
}
