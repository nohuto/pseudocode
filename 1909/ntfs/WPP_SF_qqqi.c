/*
 * XREFs of WPP_SF_qqqi @ 0x1C0040914
 * Callers:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0002AF4 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00220A0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsFreeBitmapRun @ 0x1C00BEA50 (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CDC04 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqqi(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va2; // [rsp+A8h] [rbp+30h]
  va_list va3; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           8LL,
           va3,
           8LL,
           0LL);
}
