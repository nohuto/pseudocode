/*
 * XREFs of WPP_SF_dSS @ 0x18031AF9C
 * Callers:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18031A8D0 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dSS(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v8; // rcx
  int v10; // [rsp+60h] [rbp-18h] BYREF

  v6 = -1LL;
  v10 = a4;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  if ( a5 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids, 18LL, &v10);
}
