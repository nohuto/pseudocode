/*
 * XREFs of sub_18006AA68 @ 0x18006AA68
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180065C90 @ 0x180065C90 (sub_180065C90.c)
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_18006A79C @ 0x18006A79C (sub_18006A79C.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_1800B61A4 @ 0x1800B61A4 (sub_1800B61A4.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_1804A278C @ 0x1804A278C (sub_1804A278C.c)
 *     sub_1804A28D4 @ 0x1804A28D4 (sub_1804A28D4.c)
 * Callees:
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

void __fastcall sub_18006AA68(__int64 a1, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = *(HWND *)(a1 + 840);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 1036);
    if ( a2 )
    {
      v5 = v4 - 1;
      *(_DWORD *)(a1 + 1036) = v5;
      if ( v5 < 0 )
      {
        sub_180524954();
        v5 = *(_DWORD *)(a1 + 1036);
      }
      if ( !v5 )
      {
        SendMessageW(*(HWND *)(a1 + 840), 0xBu, 1uLL, 0LL);
        if ( (*(_BYTE *)(a1 + 1000) & 0x20) == 0 && (*(_DWORD *)(a1 + 856) & 0x100) == 0 )
          InvalidateRect(*(HWND *)(a1 + 840), 0LL, 1);
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, 0LL);
        v4 = *(_DWORD *)(a1 + 1036);
      }
      *(_DWORD *)(a1 + 1036) = v4 + 1;
    }
  }
}
