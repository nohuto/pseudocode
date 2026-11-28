/*
 * XREFs of sub_18052A880 @ 0x18052A880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180529154 @ 0x180529154 (sub_180529154.c)
 *     sub_18052A410 @ 0x18052A410 (sub_18052A410.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_18052A880(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  LPVOID v6; // rax
  void *v7; // rbp

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = sub_1801119B0(0x28uLL);
    if ( v6 )
      v7 = (void *)sub_180529154((__int64)v6, a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805AF660, &iid, a2);
      sub_18052A410((volatile signed __int32 *)v7);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 16) )
          return (unsigned int)sub_18052F34C(a2);
      }
    }
  }
  return (unsigned int)v5;
}
