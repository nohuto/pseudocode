/*
 * XREFs of sub_180069CA4 @ 0x180069CA4
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_1804E3460 @ 0x1804E3460 (sub_1804E3460.c)
 * Callees:
 *     sub_1800313D4 @ 0x1800313D4 (sub_1800313D4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006AE14 @ 0x18006AE14 (sub_18006AE14.c)
 *     sub_180093598 @ 0x180093598 (sub_180093598.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C70E8 @ 0x1800C70E8 (sub_1800C70E8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180069CA4(_QWORD *a1, __int64 a2, const RECT *a3, __int64 a4, int a5)
{
  int v9; // ebp
  HRGN RectRgnIndirect; // rax
  HRGN v11; // rsi
  HRGN v12; // rcx
  char v13; // si
  int v14; // edi
  __int64 v15; // r14
  unsigned __int16 *v16; // rax
  int v17; // edx
  int v18; // ecx
  int v20; // esi
  _BYTE *i; // rax
  __int64 v22; // rax
  __int64 v23; // rdi

  v9 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = RectRgnIndirect;
  v12 = (HRGN)a1[2];
  if ( v12 )
  {
    CombineRgn(v12, (HRGN)a1[2], RectRgnIndirect, 2);
    DeleteObject(v11);
  }
  else
  {
    a1[2] = RectRgnIndirect;
  }
  if ( a3->right - a3->left < a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 12);
  else
    ++*((_DWORD *)a1 + 11);
  if ( *((_BYTE *)a1 + 24) )
  {
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *(RECT *)((char *)a1 + 28) = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - *((_DWORD *)a1 + 7) != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v13 = 0;
  v14 = 0;
  do
  {
    if ( v14 >= *((_DWORD *)a1 + 2) )
      break;
    v15 = sub_1800A7B40(*(_QWORD *)*a1, v14);
    v16 = (unsigned __int16 *)a4;
    do
    {
      v17 = *(unsigned __int16 *)((char *)v16 + v15 + 1212 - a4);
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( !v18 )
    {
      v13 = 1;
      sub_18006AE14(v15, a2);
      *(_DWORD *)(v15 + 1496) = a5;
    }
    ++v14;
  }
  while ( !v13 );
  if ( !v13 )
  {
    v20 = 0;
    for ( i = (_BYTE *)(*a1 + 48LL); *i; ++i )
    {
      if ( (unsigned int)++v20 >= 0x100 )
        return (unsigned int)v9;
    }
    v22 = sub_1801119B0(1504LL, &unk_1806D9678);
    v23 = v22;
    if ( v22 )
    {
      sub_1800313D4(v22);
      *(_QWORD *)(v23 + 1488) = 0LL;
      *(_DWORD *)(v23 + 1496) = -1;
      sub_18006AE14(v23, a2);
      sub_180055790((_WORD *)(v23 + 1212), 128LL, a4);
    }
    else
    {
      v23 = 0LL;
    }
    if ( v23 )
    {
      v9 = sub_1800C70E8(*a1, *((unsigned int *)a1 + 3), v23);
      if ( v9 < 0 )
      {
        sub_180093598((LPVOID)v23);
      }
      else
      {
        *(_DWORD *)(v23 + 1496) = a5;
        *(_BYTE *)(v20 + *a1 + 48LL) = 1;
        ++*((_DWORD *)a1 + 3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
