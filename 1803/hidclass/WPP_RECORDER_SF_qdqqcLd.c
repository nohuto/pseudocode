/*
 * XREFs of WPP_RECORDER_SF_qdqqcLd @ 0x1C0002570
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqcLd(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, int a5, char a6, char a7, char a8, ...)
{
  int v10; // [rsp+20h] [rbp-98h]
  _BYTE v11[24]; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v12; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  __int64 v14; // [rsp+108h] [rbp+50h]
  __int64 v15; // [rsp+110h] [rbp+58h] BYREF
  va_list va1; // [rsp+110h] [rbp+58h]
  va_list va2; // [rsp+118h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v11[0] = 14;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.DeviceQueue.Type)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      63LL,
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
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v10) = 63;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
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
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
