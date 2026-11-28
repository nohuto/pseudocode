/*
 * XREFs of sub_1800D359C @ 0x1800D359C
 * Callers:
 *     sub_1800D34D0 @ 0x1800D34D0 (sub_1800D34D0.c)
 * Callees:
 *     sub_1800D3700 @ 0x1800D3700 (sub_1800D3700.c)
 *     sub_1800D3728 @ 0x1800D3728 (sub_1800D3728.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800D359C(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  void *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_1801119B0(48LL, &unk_1806D9678);
  if ( v4 )
    v5 = (void *)sub_1800D3728(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_18059FD30, &stru_1805FE138, a2);
    sub_1800D3700(v5);
  }
  return v3;
}
