/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C00150D0
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qLd(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-58h]
  _DWORD v8[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v8[0] = -1073741436;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
      31LL,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 31;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           3LL,
           5LL,
           &WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           v8,
           4LL,
           0LL);
}
