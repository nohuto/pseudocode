/*
 * XREFs of ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180252D90
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802517F8 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180251D88 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18025205C (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180253054 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x18025067C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::_GetEffectImageRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT ThemePartSize; // edx
  HDC v5; // rdx
  void *v6; // rcx
  bool v7; // zf
  LONG cy; // ecx
  bool v9; // cc
  struct tagSIZE v11; // [rsp+40h] [rbp-40h] BYREF
  int piVal; // [rsp+48h] [rbp-38h] BYREF
  SIZE v13; // [rsp+50h] [rbp-30h] BYREF
  RECT pBoundingRect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT pContentRect; // [rsp+68h] [rbp-18h] BYREF

  ThemePartSize = GetThemePartSize(*((HTHEME *)this + 22), *((HDC *)this + 15), 1, 0, 0LL, TS_DRAW, &v13);
  if ( ThemePartSize >= 0 )
  {
    v5 = (HDC)*((_QWORD *)this + 15);
    v6 = (void *)*((_QWORD *)this + 22);
    pBoundingRect.left = 0;
    pBoundingRect.top = 0;
    *(SIZE *)&pBoundingRect.right = v13;
    ThemePartSize = GetThemeBackgroundContentRect(v6, v5, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v7 = *((_DWORD *)this + 46) == 0;
      v11.cx = 16;
      v11.cy = 17;
      if ( v7 )
      {
        v11.cx = 12;
        v11.cy = 13;
      }
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v11);
      a2->left = v11.cx + *((_DWORD *)this + 20);
      a2->top = v11.cy + *((_DWORD *)this + 21);
      ThemePartSize = GetThemeMetric(*((HTHEME *)this + 22), 0LL, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = v13.cy;
        v9 = piVal <= v13.cy;
        a2->right = pContentRect.right + a2->left - pContentRect.left;
        if ( !v9 )
          cy = piVal;
        a2->bottom = a2->top + cy;
      }
    }
  }
  return (unsigned int)ThemePartSize;
}
