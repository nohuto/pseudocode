/*
 * XREFs of sub_1800DF358 @ 0x1800DF358
 * Callers:
 *     sub_1800DE7C8 @ 0x1800DE7C8 (sub_1800DE7C8.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800DF3CC @ 0x1800DF3CC (sub_1800DF3CC.c)
 *     sub_1800DF480 @ 0x1800DF480 (sub_1800DF480.c)
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 */

__int64 __fastcall sub_1800DF358(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax

  v2 = sub_1800A86B0(32);
  *(_QWORD *)(a1 + 168) = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( !(unsigned int)sub_1800E00F0(a1 + 80) )
    return 2147500037LL;
  result = sub_1800DF480(0LL, a1 + 80);
  if ( (int)result >= 0 && (*(_DWORD *)(a1 + 20) & 0x2000) == 0 )
    return sub_1800DF3CC(a1);
  return result;
}
