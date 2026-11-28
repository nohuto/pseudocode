/*
 * XREFs of sub_1803CDB40 @ 0x1803CDB40
 * Callers:
 *     sub_1803CDD00 @ 0x1803CDD00 (sub_1803CDD00.c)
 * Callees:
 *     sub_1803CE4C8 @ 0x1803CE4C8 (sub_1803CE4C8.c)
 *     sub_1803CE63C @ 0x1803CE63C (sub_1803CE63C.c)
 *     sub_1803CE688 @ 0x1803CE688 (sub_1803CE688.c)
 */

__int64 __fastcall sub_1803CDB40(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  result = sub_1803CE4C8(a1, 4LL, 4LL);
  if ( (*(_BYTE *)(a1 + 232) & 2) == 0 )
  {
    if ( (unsigned int)v2 > 5 )
      v2 = 5LL;
    v5 = dword_18063A420[v2];
    sub_1803CE63C(a1, &v5);
    return sub_1803CE688(a1, &v5);
  }
  return result;
}
