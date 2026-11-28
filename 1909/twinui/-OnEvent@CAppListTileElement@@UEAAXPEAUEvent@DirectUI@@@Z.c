/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802AC6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180121654 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x18013BD74 (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802AA65C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802AC160 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802ACC70 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802AD0E4 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802AD22C (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x180434440 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(__int64 (__fastcall **this)(char *), struct DirectUI::Event *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 (__fastcall *v6)(char *); // rbx
  __int64 (__fastcall *v7)(char *); // rcx
  __int64 v8; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v12[2])(char *); // [rsp+28h] [rbp-61h] BYREF
  char v13[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v15)(char *); // [rsp+58h] [rbp-31h] BYREF
  void **v16; // [rsp+60h] [rbp-29h] BYREF
  char v17[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  __int128 v21; // [rsp+B0h] [rbp+27h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, &v11) )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v16 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)(this + 48), (struct TileEvent *)&v16);
      v4 = *((_OWORD *)a2 + 2);
      v18 = TileContextMenuEvent::TileContextMenu;
      v21 = v4;
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v17, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v16);
      goto LABEL_24;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned((CAppListTileElement *)this, (bool)a2);
      DirectUI::Element::SetKeyFocus((DirectUI::Element *)this);
      v6 = this[53];
      v15 = 0LL;
      v12[1] = (__int64 (__fastcall *)(char *))&AppListTilePinnedEvent::`vftable';
      v14 = AppListTilePinnedEvent::EventType;
      v11 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      v11 = v15;
      v15 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v13, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      goto LABEL_24;
    }
    if ( v5 != RearrangeEvent::Rearrange )
    {
      v12[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==((_QWORD *)a2 + 1, v12) )
      {
        CAppListTileElement::_EnsureTooltip((CAppListTileElement *)this);
        goto LABEL_24;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((DirectUI::Element *)this) != 6 )
        goto LABEL_24;
      v12[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, v12) || !*(_QWORD *)a2 )
        goto LABEL_24;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
      goto LABEL_24;
    v7 = this[54];
    if ( !v7
      || (*(int (__fastcall **)(__int64 (__fastcall *)(char *), __int64 (__fastcall **)(char *)))(*(_QWORD *)v7 + 56LL))(
           v7,
           &v11) < 0
      || !(_DWORD)v11 )
    {
      goto LABEL_24;
    }
    if ( DirectUI::Element::GetIndex((DirectUI::Element *)this) )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      Adjacent = DUI_ElementGetAdjacent(Parent, (struct DirectUI::Element *)this, (struct DirectUI::Element *)this, 12);
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, v12) < 0 )
        goto LABEL_23;
      v8 = *((_QWORD *)v12[0] + 54);
      if ( !v8 )
        goto LABEL_23;
    }
    else
    {
      v8 = 0LL;
    }
    (*(void (__fastcall **)(__int64 (__fastcall *)(char *), __int64))(*(_QWORD *)this[54] + 32LL))(this[54], v8);
LABEL_23:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_24:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)this, a2);
}
