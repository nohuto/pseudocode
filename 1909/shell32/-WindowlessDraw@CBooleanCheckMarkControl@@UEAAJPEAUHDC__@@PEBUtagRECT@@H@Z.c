/*
 * XREFs of ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802BED60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BF9D0 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1803E4BD0 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ImageList_Draw @ 0x18052FDD0 (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x18052FF84 (ImageList_GetIconSize.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::WindowlessDraw(
        CBooleanCheckMarkControl *this,
        HDC a2,
        const struct tagRECT *pRect)
{
  void *v6; // rcx
  struct _IMAGELIST *v7; // rcx
  int cy; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+34h] [rbp-34h] BYREF
  int y[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v6 = (void *)*((_QWORD *)this + 3);
    if ( v6 )
    {
      DrawThemeBackground(v6, a2, 6, 0, pRect, 0LL);
    }
    else if ( (unsigned int)CBooleanCheckMarkControl::_EnsureImageList(this) )
    {
      v7 = (struct _IMAGELIST *)*((_QWORD *)this + 4);
      v10 = 0;
      cy = 0;
      ImageList_GetIconSize(v7, &v10, &cy);
      *(struct tagRECT *)y = *pRect;
      AdjustRectForPropCtrlFlags(80, v10, cy, (struct tagRECT *)y);
      ImageList_Draw(*((HIMAGELIST *)this + 4), 1, a2, y[0], y[1], 0);
    }
  }
  return 0LL;
}
