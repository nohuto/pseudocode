/*
 * XREFs of ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180399954
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803990B8 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z @ 0x18039939C (-_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z.c)
 *     ?_PointInControl@CRatingsControl@@AEAAHHH@Z @ 0x180399BB0 (-_PointInControl@CRatingsControl@@AEAAHHH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180399D68 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180399F24 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

void __fastcall CRatingsControl::_OnMouseMove(CRatingsControl *this, HWND a2, int a3, int a4)
{
  int v8; // eax
  CRatingsControl *v9; // rcx
  unsigned int StarsFromPoint; // eax
  __int64 v11; // rdx
  int v12; // eax
  const struct RatingValue *v13; // rdx
  int v14; // [rsp+20h] [rbp-58h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+28h] [rbp-50h] BYREF

  if ( a2 == GetCapture() )
    ReleaseCapture();
  if ( !*((_DWORD *)this + 67) )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *((_DWORD *)this + 67) = TrackMouseEvent(&EventTrack);
  }
  CRatingsControl::_SetDesiredState(this, 2, 2);
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    v8 = CRatingsControl::_PointInControl(this, a3, a4);
    v9 = this;
    if ( v8 )
    {
      StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, a3);
      v11 = 5LL;
      if ( StarsFromPoint <= 5 )
        v11 = StarsFromPoint;
      v12 = dword_18060F778[v11];
      v13 = (const struct RatingValue *)&v14;
      v14 = v12;
      v9 = this;
    }
    else
    {
      v13 = (CRatingsControl *)((char *)this + 248);
    }
    CRatingsControl::_SetVisibleStars(v9, v13);
  }
}
