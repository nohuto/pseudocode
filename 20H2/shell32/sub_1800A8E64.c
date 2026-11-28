/*
 * XREFs of sub_1800A8E64 @ 0x1800A8E64
 * Callers:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800A8D60 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800A8E64(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v5; // ebp
  _DWORD *v8; // rcx
  int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int16 v12; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  if ( a2 )
  {
    v8 = *(_DWORD **)a1;
    v9 = v8 ? *v8 : 0;
    v10 = 0;
    v11 = sub_1800A0920((__int64)v8, 0);
    if ( v9 > 0 )
    {
      while ( *(_QWORD *)(v11 + 16) != a2 || *(_DWORD *)v11 != a3 || *(unsigned __int16 *)(v11 + 4) != v5 )
      {
        ++v10;
        v11 += 24LL;
        if ( v10 >= v9 )
          return v4;
      }
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 >= 0 )
        *(_WORD *)(v11 + 6) = v12 | 0x8000;
      return *(unsigned int *)(v11 + 8);
    }
  }
  return v4;
}
