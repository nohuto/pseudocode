/*
 * XREFs of ??1CMenuBand@@EEAA@XZ @ 0x1805389BC
 * Callers:
 *     ??_ECMenuBand@@EEAAPEAXI@Z @ 0x180538CF0 (--_ECMenuBand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A0740 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800A0EF4 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180538998 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180538D30 (--_ECMenuBandState@@UEAAPEAXI@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180538F30 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 *     ?FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z @ 0x1805390FC (-FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z.c)
 */

void __fastcall CMenuBand::~CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  CMenuBandState *v5; // rcx
  struct CMBMsgFilter *v6; // rax
  struct CMBMsgFilter *v7; // rdi

  *(_QWORD *)this = &CMenuBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMenuBand::`vftable'{for `IDeskBand2'};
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
  MessageFilter = GetMessageFilter();
  if ( *((CMenuBand **)MessageFilter + 67) == this )
    *((_QWORD *)MessageFilter + 67) = 0LL;
  CMenuBand::_CallCB(this, 0x2Bu, 0LL, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 36);
  CMenuBand::CloseDW((CMenuBand *)((char *)this + 16), 0);
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, 1LL);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 256LL))(v4, 1LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 24, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 40);
  SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    v5 = (CMenuBandState *)*((_QWORD *)this + 34);
    if ( v5 )
    {
      CMenuBandState::`vector deleting destructor'(v5, 1u);
      *((_QWORD *)this + 34) = 0LL;
    }
  }
  v6 = GetMessageFilter();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    FreeMessageFilter(v6);
    CZeroInitNew::operator delete(v7, (const struct std::nothrow_t *)0x240);
  }
  CToolBand::~CToolBand(this);
}
