/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18003B848
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18003A9F0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050CF50 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180510E7C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x180511120 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180511914 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18003ABB0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18003B8B4 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180046050 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180510338 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 */

void __fastcall CMBMsgFilter::SetContext(CMBMsgFilter *this, void *a2, int a3)
{
  void *v5; // rcx
  BOOL v6; // eax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v8; // rdi
  __int64 v9; // rcx
  CMBMsgFilter *MessageFilter; // rbx

  if ( (*((_BYTE *)this + 520) & 0x20) == 0 )
  {
    v5 = (void *)*((_QWORD *)this + 69);
    if ( a3 )
    {
      *((_QWORD *)this + 69) = a2;
      v6 = a2 != v5;
    }
    else
    {
      if ( a2 != v5 )
        return;
      v6 = 1;
    }
    if ( v6 )
    {
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v8 = TopPtr;
      if ( TopPtr )
      {
        v9 = *((_QWORD *)TopPtr + 34);
        if ( v9 )
        {
          PostMessageW(*(HWND *)(v9 + 32), g_nMBFullCancel, 0LL, 0LL);
          if ( *((_DWORD *)this + 4) )
          {
            MessageFilter = GetMessageFilter();
            while ( (unsigned int)CMBMsgFilter::Pop(MessageFilter, a2) )
              ;
          }
        }
        CToolBand::Release(v8);
      }
    }
  }
}
