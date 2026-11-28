/*
 * XREFs of WPP_SF_qZD @ 0x1C013DD94
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C013CB10 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qZD(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rdx
  unsigned int v4; // eax
  const wchar_t *v5; // r8
  __int64 v7; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  unsigned __int16 *v9; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, unsigned __int16 *);
  v3 = v9;
  if ( v9 )
    v4 = *v9;
  else
    v4 = 8;
  if ( v9 && *v9 )
    v5 = (const wchar_t *)*((_QWORD *)v9 + 1);
  else
    v5 = L"NULL";
  if ( !v9 )
    v3 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5f4aa15121083e0886c6ca85adb273d1_Traceguids,
           19LL,
           (__int64 *)va,
           8LL,
           v3,
           2LL,
           v5,
           v4,
           va1,
           4LL,
           0LL);
}
