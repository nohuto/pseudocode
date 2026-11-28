/*
 * XREFs of ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18003ADFC
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18003A740 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x18003ACD0 (-ChangeInitFlags@CMenuBand@@UEAAJKK@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18003AE64 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CMenuBand::_SetDefaultAutoExpandState(CMenuBand *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v4) = 0;
  if ( (int)CMenuBand::_CallCB(this, 0x41u, 0LL, (__int64)&v4) >= 0 )
  {
    v2 = v4 & 7;
    if ( (v4 & 1) != 0 )
      v3 = v2 | 4;
    else
      v3 = v2 | 2;
    *((_DWORD *)this + 85) = v3;
  }
}
