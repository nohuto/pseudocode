/*
 * XREFs of WPP_SF_dZZ @ 0x1C013FDE0
 * Callers:
 *     UQoSDeletePolicyByNameInternal @ 0x1C013E558 (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dZZ(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  const wchar_t *v6; // rdx
  unsigned int v7; // r10d
  __int64 v8; // rax
  const wchar_t *v9; // r9
  const wchar_t *v10; // r11
  const wchar_t *v11; // r8
  int v13; // [rsp+A8h] [rbp+20h] BYREF

  v13 = a4;
  v6 = a6;
  v7 = 8;
  if ( a6 )
    v8 = *a6;
  else
    v8 = 8LL;
  v9 = L"NULL";
  if ( a6 && *a6 )
    v10 = (const wchar_t *)*((_QWORD *)a6 + 1);
  else
    v10 = L"NULL";
  v11 = a5;
  if ( !a6 )
    v6 = L"\b";
  if ( a5 )
  {
    v7 = *a5;
    if ( *a5 )
      v9 = (const wchar_t *)*((_QWORD *)a5 + 1);
  }
  if ( !a5 )
    v11 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5ceebab31780378b57563945e82f2085_Traceguids,
           47LL,
           &v13,
           4LL,
           v11,
           2LL,
           v9,
           v7,
           v6,
           2LL,
           v10,
           v8,
           0LL);
}
