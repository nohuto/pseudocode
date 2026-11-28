/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18022AED0
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18022A3B8 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18022C48C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18022C5FC (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x18022C6C8 (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18022C74C (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x18022C92C (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 */

void __fastcall CDragDropHelper::_ComputeFinalSize(CDragDropHelper *this)
{
  LONG v1; // edx
  int v3; // ecx
  LONG v4; // eax
  bool v5; // zf
  CDragDropHelper *v6; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-40h] BYREF
  RECT v9; // [rsp+40h] [rbp-30h] BYREF
  RECT v10; // [rsp+50h] [rbp-20h] BYREF

  rcDst.left = 0;
  v1 = 1;
  rcDst.top = 0;
  v3 = *((_DWORD *)this + 36);
  v4 = 1;
  if ( v3 > 1 )
    v4 = v3;
  rcDst.right = v4;
  if ( *((int *)this + 37) > 1 )
    v1 = *((_DWORD *)this + 37);
  v5 = *((_DWORD *)this + 46) == 0;
  rcDst.bottom = v1;
  if ( !v5 )
  {
    *(_QWORD *)&rcSrc2.left = 0LL;
    *(_QWORD *)&rcSrc2.right = 0LL;
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  *(_QWORD *)&v9.left = 0LL;
  *(_QWORD *)&v9.right = 0LL;
  CDragDropHelper::_GetEffectImageRect(this, &v9);
  UnionRect(&rcDst, &rcDst, &v9);
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
  {
    *(_QWORD *)&rcSrc2.left = 0LL;
    *(_QWORD *)&rcSrc2.right = 0LL;
    CDragDropHelper::_GetTextRect(v6, &rcSrc2);
    *(_QWORD *)&v10.left = 0LL;
    *(_QWORD *)&v10.right = 0LL;
    CDragDropHelper::_GetTTipRect(this, &v9, &rcSrc2, &v10);
    UnionRect(&rcDst, &rcDst, &v10);
  }
  *((_DWORD *)this + 36) = rcDst.right - rcDst.left;
  *((_DWORD *)this + 37) = rcDst.bottom - rcDst.top;
}
