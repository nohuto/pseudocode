/*
 * XREFs of WPP_SF_qDLiiiiiiiii @ 0x1C00500B4
 * Callers:
 *     DoAction @ 0x1C017863C (DoAction.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDLiiiiiiiii(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+120h] [rbp+2Fh] BYREF
  va_list va; // [rsp+120h] [rbp+2Fh]
  __int64 v6; // [rsp+128h] [rbp+37h] BYREF
  va_list va1; // [rsp+128h] [rbp+37h]
  __int64 v8; // [rsp+130h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+3Fh]
  __int64 v10; // [rsp+138h] [rbp+47h] BYREF
  va_list va3; // [rsp+138h] [rbp+47h]
  __int64 v12; // [rsp+140h] [rbp+4Fh] BYREF
  va_list va4; // [rsp+140h] [rbp+4Fh]
  __int64 v14; // [rsp+148h] [rbp+57h] BYREF
  va_list va5; // [rsp+148h] [rbp+57h]
  __int64 v16; // [rsp+150h] [rbp+5Fh] BYREF
  va_list va6; // [rsp+150h] [rbp+5Fh]
  __int64 v18; // [rsp+158h] [rbp+67h] BYREF
  va_list va7; // [rsp+158h] [rbp+67h]
  __int64 v20; // [rsp+160h] [rbp+6Fh] BYREF
  va_list va8; // [rsp+160h] [rbp+6Fh]
  __int64 v22; // [rsp+168h] [rbp+77h] BYREF
  va_list va9; // [rsp+168h] [rbp+77h]
  __int64 v24; // [rsp+170h] [rbp+7Fh] BYREF
  va_list va10; // [rsp+170h] [rbp+7Fh]
  va_list va11; // [rsp+178h] [rbp+87h] BYREF

  va_start(va11, a3);
  va_start(va10, a3);
  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v10 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v12 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v14 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v16 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v18 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v20 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v22 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v24 = va_arg(va11, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_68e700daee333e48d538c4a29daf4fa8_Traceguids,
           17LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           (__int64 *)va3,
           8LL,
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
           va11,
           8LL,
           0LL);
}
