/*
 * XREFs of sub_180298360 @ 0x180298360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012E10 @ 0x180012E10 (sub_180012E10.c)
 *     sub_180218FBC @ 0x180218FBC (sub_180218FBC.c)
 */

__int64 __fastcall sub_180298360(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // esi
  int *v8; // rax
  int v9; // ebx

  v7 = sub_180012E10(a1, a2, a3, a4);
  if ( *(_WORD *)a2 == word_1806D54D0 && *(_DWORD *)(a2 + 24) == 1 )
  {
    v8 = (int *)GlobalLock(*(HGLOBAL *)(a3 + 8));
    if ( v8 )
    {
      v9 = *v8;
      GlobalUnlock(*(HGLOBAL *)(a3 + 8));
      if ( v9 == 2 )
        sub_180218FBC(0LL, 1024, 0LL, a1);
    }
  }
  return v7;
}
