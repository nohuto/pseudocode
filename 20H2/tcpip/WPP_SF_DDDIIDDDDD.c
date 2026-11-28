/*
 * XREFs of WPP_SF_DDDIIDDDDD @ 0x1C011482C
 * Callers:
 *     TcpMppStartEpoch @ 0x1C0113E5C (TcpMppStartEpoch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DDDIIDDDDD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+F8h] [rbp+20h] BYREF
  __int64 v6; // [rsp+100h] [rbp+28h] BYREF
  va_list va; // [rsp+100h] [rbp+28h]
  __int64 v8; // [rsp+108h] [rbp+30h] BYREF
  va_list va1; // [rsp+108h] [rbp+30h]
  __int64 v10; // [rsp+110h] [rbp+38h] BYREF
  va_list va2; // [rsp+110h] [rbp+38h]
  __int64 v12; // [rsp+118h] [rbp+40h] BYREF
  va_list va3; // [rsp+118h] [rbp+40h]
  __int64 v14; // [rsp+120h] [rbp+48h] BYREF
  va_list va4; // [rsp+120h] [rbp+48h]
  __int64 v16; // [rsp+128h] [rbp+50h] BYREF
  va_list va5; // [rsp+128h] [rbp+50h]
  __int64 v18; // [rsp+130h] [rbp+58h] BYREF
  va_list va6; // [rsp+130h] [rbp+58h]
  __int64 v20; // [rsp+138h] [rbp+60h] BYREF
  va_list va7; // [rsp+138h] [rbp+60h]
  va_list va8; // [rsp+140h] [rbp+68h] BYREF

  va_start(va8, a4);
  va_start(va7, a4);
  va_start(va6, a4);
  va_start(va5, a4);
  va_start(va4, a4);
  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v12 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v14 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v16 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v18 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v20 = va_arg(va8, _QWORD);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4314b8bca122376374c09d0a80327c73_Traceguids,
           11LL,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           (__int64 *)va4,
           4LL,
           (__int64 *)va5,
           4LL,
           (__int64 *)va6,
           4LL,
           (__int64 *)va7,
           4LL,
           va8,
           4LL,
           0LL);
}
