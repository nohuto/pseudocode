/*
 * XREFs of WPP_SF_lSl @ 0x18031422C
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180313520 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_lSl(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !a5 )
    v5 = L"NULL";
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
           0x21u,
           &v10,
           4LL,
           v5,
           v8,
           va,
           4LL,
           0LL);
}
