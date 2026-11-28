/*
 * XREFs of WPP_SF_qqDZ @ 0x1C00437D8
 * Callers:
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C013BDC0 (NtfsEnumOnMountToDeleteWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqDZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r8
  __int64 v5; // rax
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v10; // [rsp+B0h] [rbp+28h] BYREF
  va_list va1; // [rsp+B0h] [rbp+28h]
  __int64 v12; // [rsp+B8h] [rbp+30h] BYREF
  va_list va2; // [rsp+B8h] [rbp+30h]
  unsigned __int16 *v14; // [rsp+C0h] [rbp+38h]
  va_list va3; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  v14 = va_arg(va3, unsigned __int16 *);
  v3 = v14;
  if ( v14 )
    v5 = *v14;
  else
    v5 = 8LL;
  if ( v14 && *v14 )
    v6 = (const wchar_t *)*((_QWORD *)v14 + 1);
  else
    v6 = L"NULL";
  if ( !v14 )
    v3 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           4LL,
           v3,
           2LL,
           v6,
           v5,
           0LL);
}
