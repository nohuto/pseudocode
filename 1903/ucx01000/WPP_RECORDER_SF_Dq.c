/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C000249C
 * Callers:
 *     RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x1C0005C50 (RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Dq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      60LL,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  LOWORD(v7) = 60;
  return WppAutoLogTrace(a1, 5LL, 3LL, &WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids, v7, (__int64 *)va);
}
