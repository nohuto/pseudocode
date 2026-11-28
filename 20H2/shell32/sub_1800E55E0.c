/*
 * XREFs of sub_1800E55E0 @ 0x1800E55E0
 * Callers:
 *     sub_1800E4B84 @ 0x1800E4B84 (sub_1800E4B84.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_18033EC10 @ 0x18033EC10 (sub_18033EC10.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E4714 @ 0x1800E4714 (sub_1800E4714.c)
 *     sub_1800E4744 @ 0x1800E4744 (sub_1800E4744.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 */

__int64 __fastcall sub_1800E55E0(__int64 a1, ITEMIDLIST *Src, __int64 a3, _DWORD *a4, int a5)
{
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rax
  int v13; // ebp

  v9 = 0LL;
  v10 = sub_1800E5400(a1);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v10 = 0;
  if ( *(_WORD *)a3 == 35 )
  {
    v11 = a3 + 2;
LABEL_6:
    if ( *(_WORD *)a3 != 35 )
      a3 = v11;
    v10 = sub_1800E4E64(a1, Src, (LPCWSTR)a3, a4, a5);
    if ( v10 < 0 && a4 )
      *a4 = 0;
    return (unsigned int)v10;
  }
  if ( *(_WORD *)a3 == 47 || *(_WORD *)a3 == 92 )
  {
    v11 = a3 + 2;
    if ( *(_WORD *)(a3 + 2) )
      goto LABEL_6;
  }
  if ( *(_WORD *)a3 == 32 )
  {
    if ( !(unsigned int)sub_1800A9940(0LL, &Src->mkid.cb, 35LL, 671088640) )
    {
LABEL_23:
      v13 = 0;
      if ( v10 < 0 )
        return (unsigned int)v10;
      goto LABEL_16;
    }
LABEL_21:
    v10 = -2147467259;
    goto LABEL_23;
  }
  if ( !*(_WORD *)a3 )
    goto LABEL_23;
  if ( *(_WORD *)a3 != 47 && *(_WORD *)a3 != 92 || *(_WORD *)(a3 + 2) )
    goto LABEL_21;
  v13 = 1;
LABEL_16:
  sub_1800E4714(a1, &Src->mkid.cb);
  if ( !v13 && *(_WORD *)a3 )
    sub_1800A6FD0((volatile __int64 *)(a1 + 32), (const WCHAR *)a3);
  if ( a5 )
  {
    if ( !v13 )
      v9 = a3;
    sub_1800E4744(a1, v9);
  }
  return (unsigned int)v10;
}
