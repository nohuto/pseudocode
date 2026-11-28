/*
 * XREFs of sub_180278660 @ 0x180278660
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 */

__int64 __fastcall sub_180278660(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rax
  bool v4; // zf

  v1 = (_QWORD *)(a1 + 56);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = v3 == 0;
  if ( !v3 )
  {
    sub_180030950(*(LPCITEMIDLIST *)(a1 + 24), 0LL, (__int64)&unk_18062D880, v1);
    v4 = *v1 == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
