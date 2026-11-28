/*
 * XREFs of ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x180399410
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180398968 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180399618 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 */

void __fastcall CRatingsControl::_OnSetFocus(CRatingsControl *this, HWND a2, HWND a3)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 38) == 0;
  *((_DWORD *)this + 68) = 1;
  if ( v3 )
  {
    CRatingsControl::_SetDesiredState(this, 4, 4);
    IUnknown_OnFocusChangeIS(*((_QWORD *)this + 10), (char *)this + 48, 1LL);
  }
}
