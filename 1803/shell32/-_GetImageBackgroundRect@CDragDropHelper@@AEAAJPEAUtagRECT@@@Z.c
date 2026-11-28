/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801DE954
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1801DC9C8 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1801DD43C (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall CDragDropHelper::_GetImageBackgroundRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT result; // eax
  struct tagRECT v4; // [rsp+40h] [rbp-28h]
  SIZE psz; // [rsp+50h] [rbp-18h] BYREF

  psz.cx = 0;
  psz.cy = 0;
  result = GetThemePartSize(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, 0LL, TS_DRAW, &psz);
  if ( result >= 0 )
  {
    *(_QWORD *)&v4.left = 0LL;
    *(SIZE *)&v4.right = psz;
    *a2 = v4;
  }
  return result;
}
