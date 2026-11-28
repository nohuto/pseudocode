/*
 * XREFs of WPP_SF_SSSd @ 0x1803D0004
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x1803CEF44 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSSd(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        ...)
{
  const wchar_t *v6; // r8
  __int64 v7; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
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
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a5 )
    v12 = L"NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v15 = v7 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  v16 = 2 * v15;
  if ( !a4 )
    a4 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
           0x2Cu,
           a4,
           v16,
           v12,
           2 * v14,
           v6,
           2 * v11,
           va,
           4LL,
           0LL);
}
