/*
 * XREFs of sub_18023BD28 @ 0x18023BD28
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023BD28(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  ATOM v6; // ax
  ATOM v7; // ax

  *(_QWORD *)(a1 + 8) = a3;
  *(_WORD *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  v5 = 0;
  v6 = GlobalAddAtomW((LPCWSTR)(a2 + 4));
  *(_WORD *)a1 = v6;
  if ( v6 )
  {
    v5 = 1;
    if ( *(_WORD *)(a2 + 524) )
    {
      v7 = GlobalAddAtomW((LPCWSTR)(a2 + 524));
      *(_WORD *)(a1 + 2) = v7;
      if ( !v7 )
      {
        GlobalDeleteAtom(*(_WORD *)a1);
        *(_WORD *)a1 = 0;
        return 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 16) = 1;
    }
  }
  return v5;
}
