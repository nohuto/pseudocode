/*
 * XREFs of WPP_SF_Ds_IPV6_ @ 0x1C015D3AC
 * Callers:
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppMulticastTrace @ 0x1C0089F70 (IppMulticastTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds_IPV6_(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, __int64 a6)
{
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v10; // [rsp+88h] [rbp+20h] BYREF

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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int *, __int64, const char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           11LL,
           &v10,
           4LL,
           v6,
           v8,
           a6,
           16LL,
           0LL);
}
