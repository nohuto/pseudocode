/*
 * XREFs of ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180399F24
 * Callers:
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x180398700 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803990B8 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1803993E8 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803995A4 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x18039983C (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180399954 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRatingsControl::_SetVisibleStars(CRatingsControl *this, const struct RatingValue *a2)
{
  int v2; // eax
  HWND v5; // rcx

  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != *((_DWORD *)this + 64) )
  {
    v5 = (HWND)*((_QWORD *)this + 20);
    if ( v5 )
    {
      InvalidateRect(v5, 0LL, 1);
      v2 = *(_DWORD *)a2;
    }
  }
  *((_DWORD *)this + 64) = v2;
}
