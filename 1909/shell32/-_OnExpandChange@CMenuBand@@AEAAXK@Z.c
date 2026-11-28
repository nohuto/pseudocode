/*
 * XREFs of ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180511B70
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18003C960 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18050FDD0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180510B48 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180510E7C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x180511120 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18003A9A8 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18003AD40 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18003AE64 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 */

void __fastcall CMenuBand::_OnExpandChange(CMenuBand *this, unsigned int a2)
{
  __int64 v2; // rdi
  DWORD v4; // ecx

  v2 = a2;
  if ( (unsigned int)CMenuBand::_CanAutoExpand(this)
    && *((_DWORD *)this + 85) != (_DWORD)v2
    && (*((_DWORD *)this + 84) & 0x4000000) == 0 )
  {
    *((_DWORD *)this + 85) = v2;
    if ( (v2 & 2) != 0 )
    {
      v4 = 32771;
    }
    else
    {
      if ( (v2 & 1) == 0 )
        goto LABEL_9;
      v4 = 32770;
    }
    NotifyWinEvent(v4, *(HWND *)(*((_QWORD *)this + 25) + 16LL), -4, 0);
LABEL_9:
    CMenuBand::_CallCB(this, 0x42u, v2, 0LL);
    if ( *((_QWORD *)this + 25) )
    {
      CMenuBand::ResizeMenuBar(this);
      UpdateWindow(*(HWND *)(*((_QWORD *)this + 25) + 16LL));
    }
  }
}
