/*
 * XREFs of ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1803997D4
 * Callers:
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x180397FB0 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180398968 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180398C98 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180398E54 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803990EC (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180399204 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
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
