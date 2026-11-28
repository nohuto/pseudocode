/*
 * XREFs of sub_1804EB710 @ 0x1804EB710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 */

_DWORD *__fastcall sub_1804EB710(__int64 a1, int a2, int a3)
{
  _DWORD *v4; // rax
  _DWORD *result; // rax
  char v6[4]; // [rsp+30h] [rbp-18h]

  v4 = &unk_18064A968;
  while ( *v4 != a2 )
  {
    v4 += 2;
    if ( v4 == (_DWORD *)&unk_18064A990 )
      goto LABEL_6;
  }
  *(_DWORD *)v6 = 0;
  sub_1800D26C0(v4[1], 6, a3, 2, 0LL, 0LL, *(_DWORD *)v6);
LABEL_6:
  result = &unk_18064A990;
  while ( *result != a2 )
  {
    result += 2;
    if ( result == (_DWORD *)&unk_18064A9B0 )
      return result;
  }
  return (_DWORD *)sub_18050FB18((unsigned int)result[1]);
}
