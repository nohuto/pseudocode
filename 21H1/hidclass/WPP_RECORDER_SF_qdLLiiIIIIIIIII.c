/*
 * XREFs of WPP_RECORDER_SF_qdLLiiIIIIIIIII @ 0x1C000FFE4
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C000AB00 (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdLLiiIIIIIIIII(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  unsigned int v7; // ebx
  int v9; // [rsp+28h] [rbp-180h]
  __int64 v10; // [rsp+170h] [rbp-38h] BYREF
  va_list va; // [rsp+170h] [rbp-38h]
  __int64 v12; // [rsp+178h] [rbp-30h] BYREF
  va_list va1; // [rsp+178h] [rbp-30h]
  __int64 v14; // [rsp+180h] [rbp-28h] BYREF
  va_list va2; // [rsp+180h] [rbp-28h]
  __int64 v16; // [rsp+188h] [rbp-20h] BYREF
  va_list va3; // [rsp+188h] [rbp-20h]
  __int64 v18; // [rsp+190h] [rbp-18h] BYREF
  va_list va4; // [rsp+190h] [rbp-18h]
  __int64 v20; // [rsp+198h] [rbp-10h] BYREF
  va_list va5; // [rsp+198h] [rbp-10h]
  __int64 v22; // [rsp+1A0h] [rbp-8h] BYREF
  va_list va6; // [rsp+1A0h] [rbp-8h]
  __int64 v24; // [rsp+1A8h] [rbp+0h] BYREF
  va_list va7; // [rsp+1A8h] [rbp+0h]
  __int64 v26; // [rsp+1B0h] [rbp+8h] BYREF
  va_list va8; // [rsp+1B0h] [rbp+8h]
  __int64 v28; // [rsp+1B8h] [rbp+10h] BYREF
  va_list va9; // [rsp+1B8h] [rbp+10h]
  __int64 v30; // [rsp+1C0h] [rbp+18h] BYREF
  va_list va10; // [rsp+1C0h] [rbp+18h]
  __int64 v32; // [rsp+1C8h] [rbp+20h] BYREF
  va_list va11; // [rsp+1C8h] [rbp+20h]
  __int64 v34; // [rsp+1D0h] [rbp+28h] BYREF
  va_list va12; // [rsp+1D0h] [rbp+28h]
  __int64 v36; // [rsp+1D8h] [rbp+30h] BYREF
  va_list va13; // [rsp+1D8h] [rbp+30h]
  va_list va14; // [rsp+1E0h] [rbp+38h] BYREF

  va_start(va14, a5);
  va_start(va13, a5);
  va_start(va12, a5);
  va_start(va11, a5);
  va_start(va10, a5);
  va_start(va9, a5);
  va_start(va8, a5);
  va_start(va7, a5);
  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v16 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v18 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v20 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v22 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v24 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v26 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v28 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v30 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v32 = va_arg(va12, _QWORD);
  va_copy(va13, va12);
  v34 = va_arg(va13, _QWORD);
  va_copy(va14, va13);
  v36 = va_arg(va14, _QWORD);
  v7 = a2;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      (__int64 *)va4,
      8LL,
      (__int64 *)va5,
      8LL,
      (__int64 *)va6,
      8LL,
      (__int64 *)va7,
      8LL,
      (__int64 *)va8,
      8LL,
      (__int64 *)va9,
      8LL,
      (__int64 *)va10,
      8LL,
      (__int64 *)va11,
      8LL,
      (__int64 *)va12,
      8LL,
      (__int64 *)va13,
      8LL,
      va14,
      8LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(
           a1,
           v7,
           5LL,
           &WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
           v9,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           (__int64 *)va3,
           4LL,
           (__int64 *)va4,
           8LL,
           (__int64 *)va5,
           8LL,
           (__int64 *)va6,
           8LL,
           (__int64 *)va7,
           8LL,
           (__int64 *)va8,
           8LL,
           (__int64 *)va9);
}
