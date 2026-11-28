/*
 * XREFs of WPP_SF_SSSdd @ 0x18040135C
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180400138 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSSdd(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        ...)
{
  const wchar_t *v6; // r8
  __int64 v7; // rax
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r11
  const wchar_t *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  __int64 v17; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v17 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = L"NULL";
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10LL;
  }
  if ( !a5 )
    v12 = L"NULL";
  v15 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v9 = 2 * v7 + 2;
    v15 = a4 == 0LL;
  }
  if ( v15 )
    a4 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
           0x2Du,
           a4,
           v9,
           v12,
           v14,
           v6,
           v11,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
