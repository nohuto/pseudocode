/*
 * XREFs of WPP_RECORDER_SF_qqcL @ 0x1C0009740
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C002EFA0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qqcL(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-68h]
  _BYTE v8[24]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v11; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  __int64 v13; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v13 = va_arg(va2, _QWORD);
  v8[0] = 7;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      40LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      v8,
      1LL,
      va2,
      4LL,
      0LL);
  LOWORD(v7) = 40;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           2LL,
           &WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           v8,
           1LL,
           va2,
           4LL,
           0LL);
}
