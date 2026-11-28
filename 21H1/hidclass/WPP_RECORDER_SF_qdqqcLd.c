/*
 * XREFs of WPP_RECORDER_SF_qdqqcLd @ 0x1C0007A20
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqcLd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-98h]
  _BYTE v8[24]; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v9; // [rsp+E8h] [rbp+30h] BYREF
  va_list va; // [rsp+E8h] [rbp+30h]
  __int64 v11; // [rsp+F0h] [rbp+38h] BYREF
  va_list va1; // [rsp+F0h] [rbp+38h]
  __int64 v13; // [rsp+F8h] [rbp+40h] BYREF
  va_list va2; // [rsp+F8h] [rbp+40h]
  __int64 v15; // [rsp+100h] [rbp+48h] BYREF
  va_list va3; // [rsp+100h] [rbp+48h]
  __int64 v17; // [rsp+108h] [rbp+50h]
  __int64 v18; // [rsp+110h] [rbp+58h] BYREF
  va_list va4; // [rsp+110h] [rbp+58h]
  va_list va5; // [rsp+118h] [rbp+60h] BYREF

  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  v17 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v18 = va_arg(va5, _QWORD);
  v8[0] = 14;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
      65LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      (__int64 *)va3,
      8LL,
      v8,
      1LL,
      (__int64 *)va4,
      4LL,
      va5,
      4LL,
      0LL);
  LOWORD(v7) = 65;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           v8,
           1LL,
           (__int64 *)va4,
           4LL,
           va5,
           4LL,
           0LL);
}
