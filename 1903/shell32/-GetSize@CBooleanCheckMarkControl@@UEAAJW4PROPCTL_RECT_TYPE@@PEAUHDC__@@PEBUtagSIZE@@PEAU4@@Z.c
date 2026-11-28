/*
 * XREFs of ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802BEA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802C0270 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ImageList_GetIconSize @ 0x180530524 (ImageList_GetIconSize.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, SIZE *a5)
{
  void *v6; // rcx

  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    GetThemePartSize(v6, a3, 6, 0, 0LL, TS_TRUE, a5);
  }
  else if ( (unsigned int)CBooleanCheckMarkControl::_EnsureImageList((CBooleanCheckMarkControl *)a1) )
  {
    ImageList_GetIconSize(*(HIMAGELIST *)(a1 + 32), (int *)a5, &a5->cy);
  }
  else
  {
    a5->cy = 0;
    a5->cx = 0;
  }
  return 0LL;
}
