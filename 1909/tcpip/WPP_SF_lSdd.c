/*
 * XREFs of WPP_SF_lSdd @ 0x1C0175F20
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C02342DC (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSdd(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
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
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_23277373112d3a0b9e2fe7d78d2f0c6d_Traceguids,
           71LL,
           &v10,
           4LL,
           v5,
           v8,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
