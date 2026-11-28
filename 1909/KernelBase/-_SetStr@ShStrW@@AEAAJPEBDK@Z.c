/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D2540
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C02B0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C04D0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C0700 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1800C0A20 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C0B80 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1120 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C1290 (UrlIsA.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029DF0 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 *     lstrlenA @ 0x1800513C0 (lstrlenA.c)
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
