/*
 * XREFs of ??0CMenuBand@@QEAA@XZ @ 0x1800A017C
 * Callers:
 *     CMenuBand_CreateInstance @ 0x18009FBF0 (CMenuBand_CreateInstance.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180550200 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180551F60 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A0740 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??0CToolBand@@IEAA@XZ @ 0x1800A19F0 (--0CToolBand@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CMenuBand *__fastcall CMenuBand::CMenuBand(CMenuBand *this)
{
  _QWORD *v2; // rcx
  struct CMBMsgFilter *MessageFilter; // rax

  CToolBand::CToolBand(this);
  *v2 = &CMenuBand::`vftable'{for `CObjectWithSite'};
  v2[2] = &CMenuBand::`vftable'{for `IDeskBand2'};
  v2[3] = &CMenuBand::`vftable'{for `IInputObject2'};
  v2[4] = &CMenuBand::`vftable'{for `IPersistStream'};
  v2[5] = &CMenuBand::`vftable'{for `IOleCommandTarget'};
  v2[6] = &CMenuBand::`vftable'{for `IServiceProvider'};
  v2[7] = &CMenuBand::`vftable'{for `IFolderBandToolbar'};
  v2[12] = &CMenuBand::`vftable'{for `IMenuPopup'};
  v2[13] = &CMenuBand::`vftable'{for `IMenuBand'};
  v2[14] = &CMenuBand::`vftable'{for `IShellMenu3'};
  v2[15] = &CMenuBand::`vftable'{for `IWinEventHandler'};
  v2[16] = &CMenuBand::`vftable'{for `IShellMenuAcc'};
  v2[17] = &CMenuBand::`vftable'{for `IMenuBandStatus'};
  v2[24] = 0LL;
  v2[25] = 0LL;
  v2[26] = 0LL;
  v2[27] = 0LL;
  v2[29] = 0LL;
  v2[34] = 0LL;
  v2[35] = 0LL;
  v2[36] = 0LL;
  v2[39] = 0LL;
  v2[40] = 0LL;
  v2[41] = 0LL;
  MessageFilter = GetMessageFilter();
  ++*((_DWORD *)MessageFilter + 142);
  *((_DWORD *)this + 22) |= 1u;
  *((_DWORD *)this + 84) |= 0x8000u;
  *((_DWORD *)this + 37) = -1;
  *((_DWORD *)this + 36) = -1;
  *((_DWORD *)this + 38) = -1;
  *((_DWORD *)this + 77) = 1;
  *((_DWORD *)this + 61) = -1;
  *((_DWORD *)this + 40) = -1;
  return this;
}
