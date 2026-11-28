/*
 * XREFs of WPP_SF_Ds_IPV6_d @ 0x1C01522AC
 * Callers:
 *     IppRouteTrace @ 0x1C015053C (IppRouteTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Ds_IPV6_d(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6, ...)
{
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v10 = a4;
  v6 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a5 )
    v6 = "NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids,
           12LL,
           &v10,
           4LL,
           v6,
           v8,
           a6,
           16LL,
           va,
           4LL,
           0LL);
}
