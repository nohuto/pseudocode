/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18022B46C
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18022A3B8 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x1801ECFA8 (-GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x18022B998 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x18022BA74 (-_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x18022BAF4 (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x18022BBAC (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18022C48C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18022C74C (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x18022C92C (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z @ 0x18022CCB0 (-_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x18022CD9C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 *     ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18022D268 (-_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z.c)
 */

void __fastcall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  enum DROPIMAGETYPE v1; // edx
  int v3; // edi
  bool v4; // r12
  CDragDropHelper *v5; // rcx
  int StringsFromFormat; // eax
  const unsigned __int16 *v7; // r13
  int v8; // esi
  HDC v9; // rdx
  void *v10; // rcx
  bool v11; // [rsp+58h] [rbp-39h]
  LPCWSTR v12; // [rsp+60h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-29h] BYREF
  struct tagRECT v14; // [rsp+70h] [rbp-21h] BYREF
  struct tagRECT v15; // [rsp+80h] [rbp-11h] BYREF
  tagRECT pExtentRect; // [rsp+90h] [rbp-1h] BYREF
  RECT pBoundingRect; // [rsp+A0h] [rbp+Fh] BYREF
  RECT pRect; // [rsp+B0h] [rbp+1Fh] BYREF

  v1 = *((_DWORD *)this + 52);
  if ( v1 != DROPIMAGE_NOIMAGE )
  {
    *(_QWORD *)&pRect.left = 0LL;
    *(_QWORD *)&pRect.right = 0LL;
    v3 = CDragDropHelper::_MapDropImageTypeToThemePart(this, v1);
    v4 = (int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
    if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this)
      && *((_DWORD *)this + 47)
      && (int)CDragDropHelper::_GetTextRect(v5, &pBoundingRect) >= 0 )
    {
      SHStripMneumonicW((LPWSTR)this + 366);
      SHStripMneumonicW((LPWSTR)this + 106);
      StringsFromFormat = GetStringsFromFormat(
                            (const unsigned __int16 *)this + 106,
                            (unsigned __int16 **)&v12,
                            (const unsigned __int16 **)&pExtentRect,
                            (unsigned __int16 **)&hMem);
      v7 = *(const unsigned __int16 **)&pExtentRect.left;
      if ( StringsFromFormat < 0 )
      {
        v9 = (HDC)*((_QWORD *)this + 15);
        v10 = (void *)*((_QWORD *)this + 22);
        *(_QWORD *)&pExtentRect.left = 0LL;
        *(_QWORD *)&pExtentRect.right = 0LL;
        v11 = 0;
        GetThemeTextExtent(v10, v9, v3, 2, (LPCWSTR)this + 106, -1, 0, &pBoundingRect, &pExtentRect);
        v8 = pExtentRect.right - pExtentRect.left;
      }
      else
      {
        v11 = 1;
        v8 = CDragDropHelper::_SizeDescriptionLine(
               this,
               v3,
               v12,
               (const unsigned __int16 *)this + 366,
               *(const unsigned __int16 **)&pExtentRect.left,
               &pBoundingRect,
               &v15,
               &v14,
               &pExtentRect);
      }
      if ( v8 <= pBoundingRect.right - pBoundingRect.left )
        pBoundingRect.right = pBoundingRect.left + v8;
      CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pBoundingRect);
      CDragDropHelper::_SizeDescriptionLine(
        this,
        v3,
        v12,
        (const unsigned __int16 *)this + 366,
        v7,
        &pBoundingRect,
        &v15,
        &v14,
        &pExtentRect);
      CDragDropHelper::_DrawTooltipBg(this, &pRect, &pBoundingRect, v8);
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pBoundingRect, v11, &v15, &v14, &pExtentRect);
      if ( v11 )
      {
        CDragDropHelper::_DrawDescriptionLineComp(this, v3, v12, (LPCWSTR)this + 366, v7, &v15, &v14, &pExtentRect);
        LocalFree(hMem);
      }
      else
      {
        CDragDropHelper::_DrawDescriptionLine(this, v3, 1, (LPCWSTR)this + 106, &pBoundingRect);
      }
    }
    if ( v4 )
      DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v3, 0, &pRect, 0LL);
  }
}
