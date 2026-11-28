/*
 * XREFs of sub_1400376FC @ 0x1400376FC
 * Callers:
 *     sub_14003778C @ 0x14003778C (sub_14003778C.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 *     sub_140037884 @ 0x140037884 (sub_140037884.c)
 *     sub_140061704 @ 0x140061704 (sub_140061704.c)
 */

__int64 __fastcall sub_1400376FC(__int64 a1)
{
  __int64 result; // rax

  sub_140037884(a1 + 304);
  result = sub_140037738(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_140061704();
  return result;
}
