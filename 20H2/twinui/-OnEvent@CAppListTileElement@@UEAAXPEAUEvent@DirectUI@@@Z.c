/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180009570
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000972C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x180009BDC (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18001D734 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x18013D4D8 (--1TileEvent@@UEAA@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x18027DA90 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x18027DD00 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x18027DD70 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x1803FABEC (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  __int128 v5; // xmm0
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 v11; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-31h] BYREF
  void **v16; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  __int128 v21; // [rsp+B0h] [rbp+27h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v11 = DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v11) )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v16 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 384), (struct TileEvent *)&v16);
      v5 = *((_OWORD *)a2 + 2);
      v18 = TileContextMenuEvent::TileContextMenu;
      v21 = v5;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v17, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v16);
      goto LABEL_9;
    }
  }
  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_9;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 == ExtensionListItemPinnedEvent::EventType )
  {
    CAppListTileElement::SetPinned(this, (bool)a2);
    DirectUI::Element::SetKeyFocus(this);
    v6 = *((_QWORD *)this + 53);
    v15 = 0LL;
    v12[1] = &AppListTilePinnedEvent::`vftable';
    v14 = AppListTilePinnedEvent::EventType;
    v11 = v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
    v11 = v15;
    v15 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v13, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_9;
  }
  if ( v4 != RearrangeEvent::Rearrange )
  {
    v12[0] = DirectUI::TouchHWNDElement::TooltipTimerStarting;
    if ( (unsigned __int8)operator==((char *)a2 + 8, v12) )
    {
      CAppListTileElement::_EnsureTooltip(this);
      goto LABEL_9;
    }
    if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 6 )
      goto LABEL_9;
    v12[0] = DirectUI::TouchButton::Click;
    if ( !(unsigned __int8)operator==((char *)a2 + 8, v12) || !*(_QWORD *)a2 )
      goto LABEL_9;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
    goto LABEL_26;
  }
  if ( *((_DWORD *)a2 + 16) != 5 )
    goto LABEL_9;
  v7 = *((_QWORD *)this + 54);
  if ( !v7 || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v11) < 0 || !(_DWORD)v11 )
    goto LABEL_9;
  if ( DirectUI::Element::GetIndex(this) )
  {
    Parent = DirectUI::Element::GetParent(this);
    Adjacent = DUI_ElementGetAdjacent(Parent, this, this, 12);
    if ( (int)ElementCast<CAppListTileElement>(Adjacent, v12) < 0 )
      goto LABEL_26;
    v8 = *(_QWORD *)(v12[0] + 432LL);
    if ( !v8 )
      goto LABEL_26;
  }
  else
  {
    v8 = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v8);
LABEL_26:
  *((_BYTE *)a2 + 16) = 1;
LABEL_9:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
