/*
 * XREFs of WPP_RECORDER_SF_qqccL @ 0x1C0004550
 * Callers:
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qqccL(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, int a5, char a6, ...)
{
  int v9; // [rsp+20h] [rbp-78h]
  _BYTE v10[24]; // [rsp+80h] [rbp-18h] BYREF
  __int64 v11; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v13; // [rsp+D8h] [rbp+40h]
  __int64 v14; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  va_list va2; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v10[0] = 22;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      a4,
      &a6,
      8LL,
      (__int64 *)va,
      8LL,
      v10,
      1LL,
      (__int64 *)va1,
      1LL,
      va2,
      4LL,
      0LL);
  LOWORD(v9) = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           9LL,
           &WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
           v9,
           &a6,
           8LL,
           (__int64 *)va,
           8LL,
           v10,
           1LL,
           (__int64 *)va1,
           1LL,
           va2,
           4LL,
           0LL);
}
