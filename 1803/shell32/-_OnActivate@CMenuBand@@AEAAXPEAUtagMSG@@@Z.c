/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800A15CC
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800A1AB0 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A0DA0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A3CC4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800A4798 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800A4BE8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180497250 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180497CCC (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180498120 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  __int16 wParam; // ax
  CMenuBandState *v6; // rcx
  HWND lParam; // rdi
  HWND v8; // rsi
  int v9; // eax
  int v10; // eax
  CMenuBandState *v11; // rcx
  unsigned int v12; // eax
  CMenuBandState *v13; // rcx
  HWND WorkerWindow; // rax
  HWND v15; // r14

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v15 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v15, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      if ( ((_BYTE)this[42] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(MessageFilter);
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
      *((_QWORD *)MessageFilter + 67) = 0LL;
    v6 = this[34];
    if ( v6 )
    {
      if ( *((_QWORD *)v6 + 8) == *((_QWORD *)MessageFilter + 69) )
      {
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
        v6 = this[34];
      }
      lParam = (HWND)a2->lParam;
      v8 = CMenuBandState::GetWorkerWindow(v6, 0LL);
      if ( lParam != v8 )
      {
        do
        {
          if ( !lParam )
            break;
          lParam = GetParent(lParam);
        }
        while ( lParam != v8 );
        if ( v8 != lParam )
        {
          v9 = *((_DWORD *)this + 84);
          if ( (v9 & 2) != 0 && (v9 & 0x1000) == 0 )
          {
            if ( (v9 & 0x10) != 0 )
            {
              v13 = this[39];
              if ( this[40] )
                v13 = this[40];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v13 + 72LL))(v13, 1LL);
            }
            CMenuBand::_CancelMode((CMenuBand *)this, 1u);
          }
        }
      }
    }
  }
  v10 = *((_DWORD *)this + 84);
  if ( (v10 & 0x10000) == 0 )
  {
    v11 = this[25];
    if ( v11 )
    {
      if ( LOWORD(a2->wParam) )
        v12 = v10 | 0x8000;
      else
        v12 = v10 & 0xFFFF7FFF;
      *((_DWORD *)this + 84) = v12;
      RedrawWindow(*((HWND *)v11 + 2), 0LL, 0LL, 5u);
    }
  }
}
