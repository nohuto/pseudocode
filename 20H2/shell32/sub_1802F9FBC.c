/*
 * XREFs of sub_1802F9FBC @ 0x1802F9FBC
 * Callers:
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1802F7584 @ 0x1802F7584 (sub_1802F7584.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 *     sub_1802FA158 @ 0x1802FA158 (sub_1802FA158.c)
 *     sub_1802FB268 @ 0x1802FB268 (sub_1802FB268.c)
 *     sub_1802FB37C @ 0x1802FB37C (sub_1802FB37C.c)
 */

__int64 __fastcall sub_1802F9FBC(__int64 a1, const ITEMIDLIST *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  LPVOID v9; // rax
  LPITEMIDLIST *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  _DWORD *v14; // rdx
  __int64 v15; // r8
  __int64 *v16; // rax

  v8 = sub_1802FA158(a1);
  if ( v8 >= 0 )
  {
    v9 = sub_180040F50(0xB38uLL);
    if ( v9 )
      v10 = (LPITEMIDLIST *)sub_1802F7584((__int64)v9);
    else
      v10 = 0LL;
    if ( !v10 )
      return (unsigned int)-2147024882;
    v8 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 104), a2, v10 + 13);
    if ( v8 >= 0 )
    {
      v13 = sub_1802FB37C(a2, v11, v12);
      v14 = (_DWORD *)((v13 + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64));
      if ( v14 )
      {
        if ( *v14 == -2 )
        {
          v15 = 0LL;
          goto LABEL_13;
        }
        v16 = (__int64 *)sub_1800A7B40(*(int **)(a1 + 96), (unsigned int)*v14);
        if ( v16 )
        {
          v15 = *v16;
LABEL_13:
          v8 = sub_1802FB268(v10, a1, v15);
          if ( v8 >= 0 )
            v8 = QISearch(v10, &stru_1805AD430, a3, a4);
          goto LABEL_16;
        }
      }
      v8 = -2147024809;
    }
LABEL_16:
    sub_1802F95F0((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
