/*
 * XREFs of WPP_RECORDER_SF_qdqqdHDd @ 0x1C0017B10
 * Callers:
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqqdHDd(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+28h] [rbp-91h]
  _DWORD v8[4]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v9; // [rsp+100h] [rbp+47h] BYREF
  va_list va; // [rsp+100h] [rbp+47h]
  __int64 v11; // [rsp+108h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+108h] [rbp+4Fh]
  __int64 v13; // [rsp+110h] [rbp+57h] BYREF
  va_list va2; // [rsp+110h] [rbp+57h]
  __int64 v15; // [rsp+118h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+118h] [rbp+5Fh]
  __int64 v17; // [rsp+120h] [rbp+67h] BYREF
  va_list va4; // [rsp+120h] [rbp+67h]
  __int64 v19; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+128h] [rbp+6Fh]
  va_list va6; // [rsp+130h] [rbp+77h] BYREF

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
  va_copy(va5, va4);
  v17 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v19 = va_arg(va6, _QWORD);
  v8[0] = -1073741811;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      86LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      (__int64 *)va3,
      8LL,
      (__int64 *)va4,
      4LL,
      (__int64 *)va5,
      2LL,
      va6,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 86;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           3LL,
           8LL,
           &WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           (__int64 *)va4,
           4LL,
           (__int64 *)va5,
           2LL,
           va6,
           4LL,
           v8,
           4LL,
           0LL);
}
