/*
 * XREFs of WPP_SF_Ds_IPV6_D @ 0x1C0186800
 * Callers:
 *     IppSetWolContext @ 0x1C00D7A38 (IppSetWolContext.c)
 *     IppClearWolContext @ 0x1C00D7DC4 (IppClearWolContext.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Ds_IPV6_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5, __int64 a6, ...)
{
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r8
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
           &WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids,
           a2,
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
