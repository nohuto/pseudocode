/*
 * XREFs of WPP_SF_Ds_IPV6_sD @ 0x1C016784C
 * Callers:
 *     IppMulticastTraceEx @ 0x1C0086590 (IppMulticastTraceEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Ds_IPV6_sD(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6, const char *a7, ...)
{
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  const char *v11; // r10
  __int64 v12; // rdx
  int v14; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va, a7);
  v14 = a4;
  v7 = a7;
  v8 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = a5;
  if ( !a7 )
    v7 = "NULL";
  if ( a5 )
  {
    do
      ++v8;
    while ( a5[v8] );
    v12 = v8 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a5 )
    v11 = "NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_40107a4ba2d13cc0cf5df0e6cb95a25f_Traceguids,
           13LL,
           &v14,
           4LL,
           v11,
           v12,
           a6,
           16LL,
           v7,
           v10,
           va);
}
