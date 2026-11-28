/*
 * XREFs of WPP_SF_dZDDDD @ 0x1C013FCD8
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C013E688 (UQoSEnumerateAllPoliciesInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZDDDD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  const wchar_t *v5; // rdx
  unsigned int v6; // eax
  const wchar_t *v7; // r8
  int v9; // [rsp+C8h] [rbp+20h] BYREF
  __int64 v10; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v12; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  __int64 v14; // [rsp+E8h] [rbp+40h] BYREF
  va_list va2; // [rsp+E8h] [rbp+40h]
  va_list va3; // [rsp+F0h] [rbp+48h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  v9 = a4;
  v5 = a5;
  if ( a5 )
    v6 = *a5;
  else
    v6 = 8;
  if ( a5 && *a5 )
    v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
  else
    v7 = L"NULL";
  if ( !a5 )
    v5 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5ceebab31780378b57563945e82f2085_Traceguids,
           52LL,
           &v9,
           4LL,
           v5,
           2LL,
           v7,
           v6,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           va3,
           4LL,
           0LL);
}
