/*
 * XREFs of sub_18039A058 @ 0x18039A058
 * Callers:
 *     sub_180397FE8 @ 0x180397FE8 (sub_180397FE8.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 *     sub_18039842C @ 0x18039842C (sub_18039842C.c)
 *     sub_180398908 @ 0x180398908 (sub_180398908.c)
 *     sub_1803AF7E0 @ 0x1803AF7E0 (sub_1803AF7E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039A058(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
