/*
 * XREFs of ??1CMenuBand@@EAE@XZ @ 0x698CEF44
 * Callers:
 *     ??_ECMenuBand@@EAEPAXI@Z @ 0x698CEDD0 (--_ECMenuBand@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?CloseDW@CMenuBand@@UAGJK@Z @ 0x698CF3F0 (-CloseDW@CMenuBand@@UAGJK@Z.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ??1CMenuBandMetrics@@AAE@XZ @ 0x698D0F3A (--1CMenuBandMetrics@@AAE@XZ.c)
 *     ??1CToolBand@@MAE@XZ @ 0x698D10F5 (--1CToolBand@@MAE@XZ.c)
 *     ?FreeMessageFilter@@YGXPBUCMBMsgFilter@@@Z @ 0x698D1162 (-FreeMessageFilter@@YGXPBUCMBMsgFilter@@@Z.c)
 *     ??_ECMenuBandState@@UAEPAXI@Z @ 0x698D1200 (--_ECMenuBandState@@UAEPAXI@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CMenuBand::~CMenuBand(CMenuBand *this)
{
  CMenuBand *v2; // esi
  struct CMBMsgFilter *MessageFilter; // eax
  int v4; // ebx
  int v5; // ebx
  CMenuBandMetrics *v6; // esi
  CMenuBandState *v8; // ecx
  struct CMBMsgFilter *v9; // eax
  struct CMBMsgFilter *v10; // esi
  const struct CMBMsgFilter *v11; // [esp+0h] [ebp-1Ch]

  v2 = (CMenuBand *)((char *)this + 8);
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
  MessageFilter = GetMessageFilter();
  if ( *((CMenuBand **)MessageFilter + 89) == this )
    *((_DWORD *)MessageFilter + 89) = 0;
  CMenuBand::_CallCB(this, 0x2Bu, 0, 0);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 40);
  CMenuBand::CloseDW(v2, 0);
  v4 = *((_DWORD *)this + 28);
  if ( v4 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v4 + 128))(v4, 1);
  v5 = *((_DWORD *)this + 29);
  if ( v5 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v5 + 128))(v5, 1);
  Str_SetPtrW((LPWSTR *)this + 27, 0);
  SafeRelease<ICapabilities>((int *)this + 45);
  v6 = (CMenuBandMetrics *)*((_DWORD *)this + 39);
  *((_DWORD *)this + 39) = 0;
  if ( v6 )
  {
    if ( (*((_DWORD *)v6 + 21))-- == 1 )
    {
      CMenuBandMetrics::~CMenuBandMetrics(v6);
      operator delete(v6, (const struct std::nothrow_t *)0x58);
    }
  }
  if ( (*((_BYTE *)this + 188) & 1) != 0 )
  {
    v8 = (CMenuBandState *)*((_DWORD *)this + 38);
    if ( v8 )
    {
      CMenuBandState::`vector deleting destructor'(v8, 1);
      *((_DWORD *)this + 38) = 0;
    }
  }
  v9 = GetMessageFilter();
  v10 = v9;
  if ( (int)--*((_DWORD *)v9 + 93) <= 0 && (*((_BYTE *)v9 + 344) & 0x40) != 0 )
  {
    FreeMessageFilter(v11);
    operator delete(v10, (const struct std::nothrow_t *)0x178);
  }
  CToolBand::~CToolBand(this);
}
