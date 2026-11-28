/*
 * XREFs of WPP_RECORDER_SF_qdqqcL @ 0x1C0007B40
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqcL(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, int a5, char a6, char a7, char a8, ...)
{
  int v10; // [rsp+20h] [rbp-88h]
  _BYTE v11[24]; // [rsp+90h] [rbp-18h] BYREF
  __int64 v12; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  __int64 v14; // [rsp+F8h] [rbp+50h]
  va_list va1; // [rsp+100h] [rbp+58h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v11[0] = 14;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
      47LL,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      (__int64 *)va,
      8LL,
      v11,
      1LL,
      va1,
      4LL,
      0LL);
  LOWORD(v10) = 47;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
           v10,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           (__int64 *)va,
           8LL,
           v11,
           1LL,
           va1,
           4LL,
           0LL);
}
