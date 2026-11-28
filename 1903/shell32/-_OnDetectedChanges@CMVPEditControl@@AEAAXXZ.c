/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180300E14
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803022E8 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x1802FE410 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180300138 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180300490 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x180302DA8 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1803035FC (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180303798 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_OnDetectedChanges(CMVPEditControl *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 155) || *((_DWORD *)this + 154) )
  {
    *((_BYTE *)this + 704) |= 2u;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    {
      if ( *((_DWORD *)this + 155) )
        CMVPEditControl::_RespondToTextChange(this);
      if ( *((_DWORD *)this + 154) )
        CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
      CMVPEditControl::_UpdatePromptString(this);
      CMVPEditControl::_CorrectPosLanguageOption(this);
    }
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete(this);
    v2 = *((_QWORD *)this + 50);
    *((_DWORD *)this + 155) = 0;
    *((_DWORD *)this + 154) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
