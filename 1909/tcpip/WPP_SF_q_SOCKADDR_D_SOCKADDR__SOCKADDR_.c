/*
 * XREFs of WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0151C40
 * Callers:
 *     RawBeginMessageIndication @ 0x1C008A5D8 (RawBeginMessageIndication.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  __int64 v6; // [rsp+F0h] [rbp+28h]
  __int64 v7; // [rsp+F8h] [rbp+30h] BYREF
  va_list va1; // [rsp+F8h] [rbp+30h]
  __int64 v9; // [rsp+100h] [rbp+38h]
  __int64 v10; // [rsp+108h] [rbp+40h]
  va_list va2; // [rsp+110h] [rbp+48h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  v9 = va_arg(va2, _QWORD);
  v10 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4f55c2f5165a3eb1dcf8c60d1bb3014a_Traceguids,
           10LL,
           (__int64 *)va,
           8LL,
           v6 + 8,
           2LL,
           *(_QWORD *)v6,
           *(unsigned __int16 *)(v6 + 8),
           (__int64 *)va1,
           4LL,
           v9 + 8,
           2LL,
           *(_QWORD *)v9,
           *(unsigned __int16 *)(v9 + 8),
           v10 + 8,
           2LL,
           *(_QWORD *)v10,
           *(unsigned __int16 *)(v10 + 8),
           0LL);
}
