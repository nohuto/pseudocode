/*
 * XREFs of sub_180470BF8 @ 0x180470BF8
 * Callers:
 *     sub_18046C1E0 @ 0x18046C1E0 (sub_18046C1E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180470BF8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+70h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_180645C90, 100LL, &v8);
}
