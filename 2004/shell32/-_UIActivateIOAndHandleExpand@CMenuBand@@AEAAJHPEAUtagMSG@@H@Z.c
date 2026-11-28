/*
 * XREFs of ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18053C194
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800A5930 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180539214 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x180539ED0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18053AC80 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18053AC98 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18053BEE8 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180546B20 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 * Callees:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18053AFCC (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18053B270 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180546BB4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 */

__int64 __fastcall CMenuBand::_UIActivateIOAndHandleExpand(CMenuBand *this, int a2, struct tagMSG *a3, int a4)
{
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  CMenuToolbarBase *v10; // rcx
  int v11; // eax

  if ( !a3 )
  {
    v6 = *((_DWORD *)this + 84);
    if ( !a2 )
    {
      if ( (v6 & 2) == 0 )
        return 1LL;
      if ( (v6 & 1) == 0 )
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), (char *)this + 24, 0LL);
      goto LABEL_15;
    }
    if ( (v6 & 2) == 0 )
    {
      CMenuBand::_EnterMenuMode(this, a4);
      v7 = *((_QWORD *)this + 1);
      if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
        IUnknown_OnFocusChangeIS(v7, (char *)this + 24, 1LL);
      else
        IUnknown_Exec(v7, &CGID_Theater, 6LL);
    }
    v8 = *((_DWORD *)this + 84);
    if ( (v8 & 4) != 0 )
    {
      v9 = *((_DWORD *)this + 37);
      v10 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
      *((_DWORD *)this + 37) = -1;
      *((_DWORD *)this + 84) = v8 & 0xFFFFFFFB;
      *((_DWORD *)this + 36) = v9;
      v11 = CMenuToolbarBase::PopupOpen(v10, v9);
      if ( v11 < 0 )
      {
        MessageBeep(0);
        return 1LL;
      }
      if ( v11 != 1 )
        return 1LL;
LABEL_15:
      CMenuBand::_ExitMenuMode(this, a4);
    }
  }
  return 1LL;
}
