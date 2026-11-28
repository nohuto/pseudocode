/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D3830
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C1880 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C1AA0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C1CD0 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1800C1FF0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C2150 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C26F0 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C2860 (UrlIsA.c)
 * Callees:
 *     lstrlenA @ 0x180022F00 (lstrlenA.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800581B8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, LPCCH lpMultiByteStr)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( lpMultiByteStr )
  {
    v5 = lstrlenA(lpMultiByteStr);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, lpMultiByteStr, v5, *((LPWSTR *)this + 17), *((_DWORD *)this + 36));
      v7 = *((_DWORD *)this + 36);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
