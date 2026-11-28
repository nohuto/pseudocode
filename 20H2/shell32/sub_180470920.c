/*
 * XREFs of sub_180470920 @ 0x180470920
 * Callers:
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180470920(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+60h] [rbp-18h] BYREF

  v9 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_180645C90, a2, &v9);
}
