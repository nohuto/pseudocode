/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BF9D0
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802BE160 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802BED60 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     Mirror_IsProcessRTL @ 0x1802401B4 (Mirror_IsProcessRTL.c)
 *     CreateCheckBoxImagelist @ 0x18052F890 (CreateCheckBoxImagelist.c)
 *     ImageList_SetBkColor @ 0x180530084 (ImageList_SetBkColor.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  unsigned int v1; // ebx
  int IsProcessRTL; // eax
  struct _IMAGELIST *v4; // rax

  v1 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    return 1;
  }
  else
  {
    IsProcessRTL = Mirror_IsProcessRTL();
    v4 = (struct _IMAGELIST *)CreateCheckBoxImagelist(0LL, L"Button", 3LL, (unsigned int)(IsProcessRTL != 0) + 2);
    *((_QWORD *)this + 4) = v4;
    if ( v4 )
    {
      v1 = 1;
      ImageList_SetBkColor(v4, 0xFFFFFFFF);
    }
  }
  return v1;
}
