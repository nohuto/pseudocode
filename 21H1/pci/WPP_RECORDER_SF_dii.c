/*
 * XREFs of WPP_RECORDER_SF_dii @ 0x1C002519C
 * Callers:
 *     PciPreScanAdjustBridgeRequirements @ 0x1C005463C (PciPreScanAdjustBridgeRequirements.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dii(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(
           a1,
           5LL,
           4LL,
           &WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids,
           v8,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           va2,
           8LL,
           0LL);
}
