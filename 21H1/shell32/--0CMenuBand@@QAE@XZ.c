/*
 * XREFs of ??0CMenuBand@@QAE@XZ @ 0x698D0BD7
 * Callers:
 *     _CMenuBand_CreateInstance@12 @ 0x698D0390 (_CMenuBand_CreateInstance@12.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ??0CToolBand@@IAE@XZ @ 0x698D13BE (--0CToolBand@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CMenuBand *__thiscall CMenuBand::CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // eax
  CMenuBand *result; // eax

  CToolBand::CToolBand(this);
  *(_DWORD *)this = &CMenuBand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CMenuBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CMenuBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CMenuBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CMenuBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CMenuBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CMenuBand::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)this + 13) = &CMenuBand::`vftable'{for `IMenuPopup'};
  *((_DWORD *)this + 14) = &CMenuBand::`vftable'{for `IMenuBand'};
  *((_DWORD *)this + 15) = &CMenuBand::`vftable'{for `IShellMenu3'};
  *((_DWORD *)this + 16) = &CMenuBand::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 17) = &CMenuBand::`vftable'{for `IShellMenuAcc'};
  *((_DWORD *)this + 18) = &CMenuBand::`vftable'{for `IMenuBandStatus'};
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  MessageFilter = GetMessageFilter();
  ++*((_DWORD *)MessageFilter + 93);
  *((_DWORD *)this + 11) |= 1u;
  *((_DWORD *)this + 47) |= 0x8000u;
  *((_DWORD *)this + 20) = -1;
  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 21) = -1;
  *((_DWORD *)this + 34) = -1;
  *((_DWORD *)this + 23) = -1;
  result = this;
  *((_DWORD *)this + 43) = 1;
  return result;
}
