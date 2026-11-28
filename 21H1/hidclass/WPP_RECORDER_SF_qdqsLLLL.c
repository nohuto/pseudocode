/*
 * XREFs of WPP_RECORDER_SF_qdqsLLLL @ 0x1C0011A94
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C00116F0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdqsLLLL(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // rax
  __int64 v11; // rbx
  int v13; // [rsp+28h] [rbp-89h]
  __int64 v14; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va; // [rsp+100h] [rbp+4Fh]
  __int64 v16; // [rsp+108h] [rbp+57h] BYREF
  va_list va1; // [rsp+108h] [rbp+57h]
  __int64 v18; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+5Fh]
  const char *v20; // [rsp+118h] [rbp+67h]
  __int64 v21; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+6Fh]
  __int64 v23; // [rsp+128h] [rbp+77h] BYREF
  va_list va4; // [rsp+128h] [rbp+77h]
  __int64 v25; // [rsp+130h] [rbp+7Fh] BYREF
  va_list va5; // [rsp+130h] [rbp+7Fh]
  va_list va6; // [rsp+138h] [rbp+87h] BYREF

  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  v20 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v23 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v25 = va_arg(va6, _QWORD);
  v5 = v20;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v20 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v20[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v20;
    if ( !v20 )
      v10 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      55LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      v10,
      v9,
      (__int64 *)va3,
      4LL,
      (__int64 *)va4,
      4LL,
      (__int64 *)va5,
      4LL,
      va6,
      4LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v13) = 55;
  return WppAutoLogTrace(
           a1,
           4LL,
           9LL,
           &WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
           v13,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           v5,
           v11,
           (__int64 *)va3,
           4LL,
           (__int64 *)va4,
           4LL,
           (__int64 *)va5,
           4LL,
           va6,
           4LL,
           0LL);
}
