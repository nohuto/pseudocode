/*
 * XREFs of sub_1804051DC @ 0x1804051DC
 * Callers:
 *     sub_180403150 @ 0x180403150 (sub_180403150.c)
 *     sub_180403210 @ 0x180403210 (sub_180403210.c)
 *     sub_1804035F0 @ 0x1804035F0 (sub_1804035F0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 */

__int64 __fastcall sub_1804051DC(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  _QWORD *v3; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 80);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 80) )
    return 2147549183LL;
  v3 = (_QWORD *)(a1 + 56);
  if ( !*(_QWORD *)(a1 + 56) )
  {
    sub_1800B14A0(a1 + 56);
    v3[1] = -1LL;
    v3[2] = -1LL;
    v5 = 5;
    v4 = xmmword_1805F68D0;
    return sub_1801E2538(v1, &v4, v3);
  }
  return result;
}
