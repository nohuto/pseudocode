/*
 * XREFs of sub_1803654B0 @ 0x1803654B0
 * Callers:
 *     sub_1803601A0 @ 0x1803601A0 (sub_1803601A0.c)
 *     sub_1803657BC @ 0x1803657BC (sub_1803657BC.c)
 * Callees:
 *     sub_180365CAC @ 0x180365CAC (sub_180365CAC.c)
 */

__int64 __fastcall sub_1803654B0(__int64 a1)
{
  __int64 v1; // rcx

  if ( (int)sub_180365CAC(a1) < 0 )
    return 0LL;
  else
    return *(unsigned int *)(v1 + 12);
}
