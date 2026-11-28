/*
 * XREFs of WPP_RECORDER_SF_qdqqcLdd @ 0x1C0010334
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqcLdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+28h] [rbp-91h]
  _BYTE v8[16]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v9; // [rsp+100h] [rbp+47h] BYREF
  va_list va; // [rsp+100h] [rbp+47h]
  __int64 v11; // [rsp+108h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+108h] [rbp+4Fh]
  __int64 v13; // [rsp+110h] [rbp+57h] BYREF
  va_list va2; // [rsp+110h] [rbp+57h]
  __int64 v15; // [rsp+118h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+118h] [rbp+5Fh]
  __int64 v17; // [rsp+120h] [rbp+67h]
  __int64 v18; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+128h] [rbp+6Fh]
  __int64 v20; // [rsp+130h] [rbp+77h] BYREF
  va_list va5; // [rsp+130h] [rbp+77h]
  va_list va6; // [rsp+138h] [rbp+7Fh] BYREF

  va_start(va6, a5);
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
  va_copy(va6, va5);
  v20 = va_arg(va6, _QWORD);
  v8[0] = 14;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceObjectExtension)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
      66LL,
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
      (__int64 *)va5,
      4LL,
      va6,
      4LL,
      0LL);
  LOWORD(v7) = 66;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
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
           (__int64 *)va5,
           4LL,
           va6,
           4LL,
           0LL);
}
