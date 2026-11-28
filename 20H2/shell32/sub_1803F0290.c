/*
 * XREFs of sub_1803F0290 @ 0x1803F0290
 * Callers:
 *     sub_1803EBE70 @ 0x1803EBE70 (sub_1803EBE70.c)
 *     sub_1803EDCB0 @ 0x1803EDCB0 (sub_1803EDCB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F0290(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+60h] [rbp-18h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_18063B9E0, a2, &v7);
}
