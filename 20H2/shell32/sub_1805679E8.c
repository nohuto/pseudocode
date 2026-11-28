/*
 * XREFs of sub_1805679E8 @ 0x1805679E8
 * Callers:
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 *     sub_180569304 @ 0x180569304 (sub_180569304.c)
 */

int __fastcall sub_1805679E8(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  int v5; // esi
  _WORD v6[272]; // [rsp+20h] [rbp-448h] BYREF
  _BYTE v7[528]; // [rsp+240h] [rbp-228h] BYREF

  result = PathFileExistsW(a2);
  if ( result )
  {
    result = sub_180567D10(a1, a2, v7);
    v5 = result;
    if ( result >= 0 )
    {
      memset(v6, 0, 0x214uLL);
      sub_180055790(&v6[5], 260LL, (__int64)v7);
      result = sub_180569304(*(_QWORD *)(a1 + 600), v6);
      if ( !v5 )
      {
        sub_180055790(&v6[5], 260LL, (__int64)a2);
        return sub_180569304(*(_QWORD *)(a1 + 600), v6);
      }
    }
  }
  return result;
}
