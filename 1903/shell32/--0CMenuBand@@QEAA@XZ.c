/*
 * XREFs of ??0CMenuBand@@QEAA@XZ @ 0x18009498C
 * Callers:
 *     CMenuBand_CreateInstance @ 0x1800943F0 (CMenuBand_CreateInstance.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805262B0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527FE0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180094F40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??0CToolBand@@IEAA@XZ @ 0x180095B64 (--0CToolBand@@IEAA@XZ.c)
 */

CMenuBand *__fastcall CMenuBand::CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // rax
  CMenuBand *result; // rax

  CToolBand::CToolBand(this);
  *((_QWORD *)this + 2) = &CMenuBand::`vftable'{for `IDeskBand2'};
  *(_QWORD *)this = &CMenuBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CMenuBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CMenuBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CMenuBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CMenuBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CMenuBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CMenuBand::`vftable'{for `IMenuPopup'};
  *((_QWORD *)this + 13) = &CMenuBand::`vftable'{for `IMenuBand'};
  *((_QWORD *)this + 14) = &CMenuBand::`vftable'{for `IShellMenu3'};
  *((_QWORD *)this + 15) = &CMenuBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 16) = &CMenuBand::`vftable'{for `IShellMenuAcc'};
  *((_QWORD *)this + 17) = &CMenuBand::`vftable'{for `IMenuBandStatus'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  MessageFilter = GetMessageFilter();
  ++*((_DWORD *)MessageFilter + 142);
  *((_DWORD *)this + 22) |= 1u;
  *((_DWORD *)this + 84) |= 0x8000u;
  *((_DWORD *)this + 61) = -1;
  *((_DWORD *)this + 37) = -1;
  *((_DWORD *)this + 36) = -1;
  *((_DWORD *)this + 38) = -1;
  *((_DWORD *)this + 40) = -1;
  result = this;
  *((_DWORD *)this + 77) = 1;
  return result;
}
