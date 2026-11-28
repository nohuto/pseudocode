/*
 * XREFs of WPP_SF_SdSd @ 0x1803D02E4
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SdSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const wchar_t *a4, ...)
{
  const wchar_t *v4; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v4 = v15;
  v6 = -1LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v15[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !v15 )
    v4 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v9 = v6 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = 2 * v8;
  v11 = 2 * v9;
  if ( !a4 )
    a4 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
           a2,
           a4,
           v11,
           va,
           4LL,
           v4,
           v10,
           va1,
           4LL,
           0LL);
}
