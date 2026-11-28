/*
 * XREFs of sub_1805014F0 @ 0x1805014F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1805013A8 @ 0x1805013A8 (sub_1805013A8.c)
 */

__int64 __fastcall sub_1805014F0(__int64 a1, int a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST *v4; // rax
  LPITEMIDLIST *v5; // rdi
  IUnknown *v6; // rsi

  if ( a2 == 17 )
  {
    v4 = (LPITEMIDLIST *)sub_180040F50(0x10uLL);
    v5 = v4;
    if ( v4 )
      *(_OWORD *)v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = *(IUnknown **)(a1 + 64);
      v3 = SHGetIDListFromObject(*(IUnknown **)(a1 + 56), v5);
      if ( v3 >= 0 )
        v3 = SHGetIDListFromObject(v6, v5 + 1);
      if ( v3 >= 0 )
      {
        if ( SHCreateThread(sub_180501640, v5, 8u, 0LL) )
          return 0;
        v3 = sub_180036360();
        if ( v3 >= 0 )
          return (unsigned int)v3;
      }
      sub_1805013A8((LPVOID *)v5);
      return (unsigned int)v3;
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
