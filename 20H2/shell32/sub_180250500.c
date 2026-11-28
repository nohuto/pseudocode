/*
 * XREFs of sub_180250500 @ 0x180250500
 * Callers:
 *     sub_18012F9A0 @ 0x18012F9A0 (sub_18012F9A0.c)
 * Callees:
 *     sub_180106394 @ 0x180106394 (sub_180106394.c)
 */

__int64 __fastcall sub_180250500(__int64 a1, __int64 a2, LPWSTR *a3)
{
  _DWORD *v3; // rbx
  int SelectionStateFromItemArray; // eax
  int v6; // ecx
  __int64 v7; // rcx
  int v9; // r8d

  v3 = *(_DWORD **)(a1 + 16);
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  v6 = SelectionStateFromItemArray;
  if ( SelectionStateFromItemArray == 2 && !v3[4]
    || SelectionStateFromItemArray == 3 && !v3[5]
    || SelectionStateFromItemArray == 4 && !v3[6]
    || SelectionStateFromItemArray == 5 && !v3[7] )
  {
    v6 = 1;
  }
  v7 = (unsigned int)(v6 - 2);
  if ( (_DWORD)v7 )
  {
    v7 = (unsigned int)(v7 - 1);
    if ( (_DWORD)v7 )
    {
      v7 = (unsigned int)(v7 - 1);
      if ( (_DWORD)v7 )
      {
        if ( (_DWORD)v7 != 1 )
        {
          *a3 = 0LL;
          return 2147500033LL;
        }
        v9 = v3[7];
      }
      else
      {
        v9 = v3[6];
      }
    }
    else
    {
      v9 = v3[5];
    }
  }
  else
  {
    v9 = v3[4];
  }
  return sub_180106394(v7, (__int64)v3, v9, a3, 0x104u, 0, 0);
}
