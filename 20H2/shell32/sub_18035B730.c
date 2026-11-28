/*
 * XREFs of sub_18035B730 @ 0x18035B730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 */

__int64 __fastcall sub_18035B730(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, __int64 ppv)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return sub_18035B41C(a1, a2, a3, ppv);
    case 0x21:
      return sub_18035B520(a1, a2, (unsigned int)a3, (_WORD *)ppv);
    case 0x36:
      return LoadStringW(hInstance, 0x3132u, (LPWSTR)ppv, (int)a3) == 0 ? 0x80004005 : 0;
  }
  if ( (_DWORD)a2 != 84 )
    return 2147500033LL;
  *(_OWORD *)ppv = 0LL;
  *(_QWORD *)(ppv + 16) = 0LL;
  *(_DWORD *)(ppv + 16) = 1;
  sub_18024FB18(a1, (int)&off_1805A9390, 3, 0LL, 0, (IID *)&stru_1805FF548, (void **)ppv);
  return 0LL;
}
