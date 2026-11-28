/*
 * XREFs of WPP_RECORDER_SF_qLDDqldLiIi @ 0x1C0009020
 * Callers:
 *     HidpWppDumpCollection @ 0x1C0008F30 (HidpWppDumpCollection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qLDDqldLiIi(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-C8h]
  __int64 v8; // [rsp+118h] [rbp+30h] BYREF
  va_list va; // [rsp+118h] [rbp+30h]
  __int64 v10; // [rsp+120h] [rbp+38h] BYREF
  va_list va1; // [rsp+120h] [rbp+38h]
  __int64 v12; // [rsp+128h] [rbp+40h] BYREF
  va_list va2; // [rsp+128h] [rbp+40h]
  __int64 v14; // [rsp+130h] [rbp+48h] BYREF
  va_list va3; // [rsp+130h] [rbp+48h]
  __int64 v16; // [rsp+138h] [rbp+50h] BYREF
  va_list va4; // [rsp+138h] [rbp+50h]
  __int64 v18; // [rsp+140h] [rbp+58h] BYREF
  va_list va5; // [rsp+140h] [rbp+58h]
  __int64 v20; // [rsp+148h] [rbp+60h] BYREF
  va_list va6; // [rsp+148h] [rbp+60h]
  __int64 v22; // [rsp+150h] [rbp+68h] BYREF
  va_list va7; // [rsp+150h] [rbp+68h]
  __int64 v24; // [rsp+158h] [rbp+70h] BYREF
  va_list va8; // [rsp+158h] [rbp+70h]
  __int64 v26; // [rsp+160h] [rbp+78h] BYREF
  va_list va9; // [rsp+160h] [rbp+78h]
  va_list va10; // [rsp+168h] [rbp+80h] BYREF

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
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v18 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v20 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v22 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v24 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v26 = va_arg(va10, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      81LL,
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
      4LL,
      (__int64 *)va6,
      4LL,
      (__int64 *)va7,
      4LL,
      (__int64 *)va8,
      8LL,
      (__int64 *)va9,
      8LL,
      va10,
      8LL,
      0LL);
  LOWORD(v7) = 81;
  return WppAutoLogTrace(
           a1,
           4LL,
           2LL,
           &WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
           v7,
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
           4LL,
           (__int64 *)va6,
           4LL,
           (__int64 *)va7,
           4LL,
           (__int64 *)va8,
           8LL,
           (__int64 *)va9);
}
