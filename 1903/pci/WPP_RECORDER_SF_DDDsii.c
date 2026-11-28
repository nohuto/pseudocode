/*
 * XREFs of WPP_RECORDER_SF_DDDsii @ 0x1C0018000
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0037B90 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DDDsii(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // rax
  int v12; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v15; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  __int64 v17; // [rsp+E8h] [rbp+40h] BYREF
  va_list va2; // [rsp+E8h] [rbp+40h]
  const char *v19; // [rsp+F0h] [rbp+48h]
  __int64 v20; // [rsp+F8h] [rbp+50h] BYREF
  va_list va3; // [rsp+F8h] [rbp+50h]
  va_list va4; // [rsp+100h] [rbp+58h] BYREF

  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  v5 = v19;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v19 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v19[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v19;
    if ( !v19 )
      v10 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
      32LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      v10,
      v9,
      (__int64 *)va3,
      8LL,
      va4,
      8LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v12) = 32;
  return WppAutoLogTrace(
           a1,
           4LL,
           4LL,
           &WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
           v12,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           v5);
}
