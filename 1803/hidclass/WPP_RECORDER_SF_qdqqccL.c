/*
 * XREFs of WPP_RECORDER_SF_qdqqccL @ 0x1C0014BD0
 * Callers:
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqccL(
        __int64 a1,
        _DWORD a2,
        _DWORD a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  int v11; // [rsp+28h] [rbp-89h]
  _BYTE v12[16]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v13; // [rsp+118h] [rbp+67h] BYREF
  va_list va; // [rsp+118h] [rbp+67h]
  __int64 v15; // [rsp+120h] [rbp+6Fh]
  __int64 v16; // [rsp+128h] [rbp+77h] BYREF
  va_list va1; // [rsp+128h] [rbp+77h]
  va_list va2; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v12[0] = 22;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.DeviceQueue.Type)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      (__int64 *)va,
      8LL,
      v12,
      1LL,
      (__int64 *)va1,
      1LL,
      va2,
      4LL,
      0LL);
  LOWORD(v11) = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           9LL,
           &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
           v11,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           (__int64 *)va,
           8LL,
           v12,
           1LL,
           (__int64 *)va1,
           1LL,
           va2,
           4LL,
           0LL);
}
