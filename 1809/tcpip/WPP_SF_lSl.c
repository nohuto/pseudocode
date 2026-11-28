/*
 * XREFs of WPP_SF_lSl @ 0x1C017484C
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C022E994 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C022ED04 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C022F1F4 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParseUrl @ 0x1C022FA94 (EQoSpPolicyParseUrl.c)
 *     EQoSpProcessOnePolicy @ 0x1C02302B0 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_23277373112d3a0b9e2fe7d78d2f0c6d_Traceguids,
           a2,
           &v10,
           4LL,
           v5,
           v8,
           va,
           4LL,
           0LL);
}
