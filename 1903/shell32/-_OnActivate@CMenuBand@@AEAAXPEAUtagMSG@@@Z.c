/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180511EB4
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180096D90 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800947D0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180094F40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180095BD8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180510024 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1805100A4 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180510C34 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805110E8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  __int16 wParam; // ax
  CMenuBandState *v6; // rcx
  HWND lParam; // rdi
  HWND v8; // rsi
  const struct _GUID *v9; // r8
  int v10; // ecx
  CMenuBandState *v11; // rcx
  HWND WorkerWindow; // rax
  HWND v13; // r14
  int v14; // edx
  CMenuBandState *v15; // rcx
  unsigned int v16; // edx

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v13 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v13, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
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
          v10 = *((_DWORD *)this + 84);
          if ( (v10 & 0x1002) == 2 )
          {
            if ( (v10 & 0x10) != 0 )
            {
              v11 = this[39];
              if ( this[40] )
                v11 = this[40];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v11 + 72LL))(v11, 1LL);
            }
            CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v9);
          }
        }
      }
    }
  }
  v14 = *((_DWORD *)this + 84);
  if ( (v14 & 0x10000) == 0 )
  {
    v15 = this[25];
    if ( v15 )
    {
      v16 = v14 & 0xFFFF7FFF;
      if ( LOWORD(a2->wParam) )
        v16 = *((_DWORD *)this + 84) | 0x8000;
      *((_DWORD *)this + 84) = v16;
      RedrawWindow(*((HWND *)v15 + 2), 0LL, 0LL, 5u);
    }
  }
}
