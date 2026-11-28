/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18022DCD8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18022BEDC (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *pszText,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  LONG right; // ecx
  int v12; // r14d
  LONG v13; // ecx
  LONG v14; // ecx
  int v15; // eax
  int v16; // r14d
  LONG v17; // edx
  LONG v18; // eax
  LONG v19; // edx
  int v20; // eax
  unsigned int v21; // r14d
  LONG v22; // edx
  LONG v23; // eax
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  *(_QWORD *)&pExtentRect.left = 0LL;
  *(_QWORD *)&pExtentRect.right = 0LL;
  left = pBoundingRect->left;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 1, pszText, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v12 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v13 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v13;
  pBoundingRect->left = v13;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v14 = pExtentRect.right;
  v15 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v16 = v15 + v12;
  v17 = v14 + pBoundingRect->left - pExtentRect.left;
  a8->right = v17;
  v18 = pBoundingRect->right;
  if ( v17 > v18 )
  {
    a8->right = v18;
    v17 = v18;
  }
  pBoundingRect->left = v17;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v19 = pExtentRect.right;
  v20 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v21 = v20 + v16;
  v22 = pBoundingRect->left - pExtentRect.left + v19;
  a9->right = v22;
  v23 = pBoundingRect->right;
  if ( v22 > v23 )
    a9->right = v23;
  pBoundingRect->left = left;
  return v21;
}
