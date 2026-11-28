/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BA0B0
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802B8830 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B9440 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     Mirror_IsProcessRTL @ 0x18023A84C (Mirror_IsProcessRTL.c)
 *     CreateCheckBoxImagelist @ 0x18052DF30 (CreateCheckBoxImagelist.c)
 *     ImageList_SetBkColor @ 0x18052E55C (ImageList_SetBkColor.c)
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  __int64 v1; // rax
  BOOL v3; // ebx
  int IsProcessRTL; // eax
  struct _IMAGELIST *v5; // rax

  v1 = *((_QWORD *)this + 4);
  v3 = v1 != 0;
  if ( !v1 )
  {
    IsProcessRTL = Mirror_IsProcessRTL();
    v5 = (struct _IMAGELIST *)CreateCheckBoxImagelist(0LL, L"Button", 3LL, (unsigned int)(IsProcessRTL != 0) + 2);
    *((_QWORD *)this + 4) = v5;
    if ( v5 )
    {
      v3 = 1;
      ImageList_SetBkColor(v5, 0xFFFFFFFF);
    }
  }
  return v3;
}
