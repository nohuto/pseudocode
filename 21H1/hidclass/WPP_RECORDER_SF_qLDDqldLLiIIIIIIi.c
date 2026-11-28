/*
 * XREFs of WPP_RECORDER_SF_qLDDqldLLiIIIIIIi @ 0x1C00109B4
 * Callers:
 *     HidpWppDumpCollection @ 0x1C000CAD0 (HidpWppDumpCollection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qLDDqldLLiIIIIIIi(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22)
{
  int v24; // [rsp+28h] [rbp-1A0h]

  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      90LL,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      8LL,
      &a11,
      4LL,
      &a12,
      4LL,
      &a13,
      4LL,
      &a14,
      4LL,
      &a15,
      8LL,
      &a16,
      8LL,
      &a17,
      8LL,
      &a18,
      8LL,
      &a19,
      8LL,
      &a20,
      8LL,
      &a21,
      8LL,
      &a22,
      8LL,
      0LL);
  LOWORD(v24) = 90;
  return WppAutoLogTrace(
           a1,
           4LL,
           2LL,
           &WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
           v24,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           &a11,
           4LL,
           &a12,
           4LL,
           &a13,
           4LL,
           &a14,
           4LL,
           &a15);
}
