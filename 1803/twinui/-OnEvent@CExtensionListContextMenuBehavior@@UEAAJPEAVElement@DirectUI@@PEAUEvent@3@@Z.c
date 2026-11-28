/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800C4050
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1800C43FC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2,
        unsigned __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  int v8; // eax

  if ( !*((_BYTE *)this + 33)
    && *(_DWORD *)(a3 + 20) == 2
    && *(_QWORD *)(a3 + 8) == TileContextMenuEvent::TileContextMenu )
  {
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x88);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = &DeferredTileContextMenuEvent::`vftable';
      v6[7] = 0LL;
      v6[12] = 0LL;
      v6[13] = 0LL;
      v6[5] = &TileActivatedEvent::`vftable';
      v6[2] = DeferredTileContextMenuEvent::DeferredTileContextMenu;
      *((_OWORD *)v6 + 3) = *(_OWORD *)(a3 & -(__int64)(a3 != 8));
      *((_OWORD *)v6 + 4) = *(_OWORD *)((a3 & -(__int64)(a3 != 8)) + 0x10);
      v6[10] = *(_QWORD *)(a3 + 32);
      v6[11] = *(_QWORD *)(a3 + 40);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v6 + 12, (__int64 *)(a3 + 48));
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v7 + 13, (__int64 *)(a3 + 56));
      *((_DWORD *)v7 + 28) = *(_DWORD *)(a3 + 64);
      *(_OWORD *)(v7 + 15) = *(_OWORD *)(a3 + 72);
      DirectUI::Element::_PostEvent(a2, (struct DirectUI::Event *)(v7 + 1), 33783);
      *((_BYTE *)this + 33) = 1;
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a3 + 20) )
  {
    if ( *(_DWORD *)(a3 + 20) == 1 && *(_QWORD *)(a3 + 8) == RearrangeEvent::Rearrange )
    {
      v8 = *(_DWORD *)(a3 + 64);
      if ( v8 == 3 )
      {
        *((_BYTE *)this + 32) = 0;
      }
      else if ( (unsigned int)(v8 - 5) <= 1 )
      {
        *((_BYTE *)this + 32) = 1;
      }
    }
  }
  else if ( *(_QWORD *)(a3 + 8) == DeferredTileContextMenuEvent::DeferredTileContextMenu )
  {
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (const struct TileContextMenuEvent *)(a3 + 32));
    *((_BYTE *)this + 33) = 0;
LABEL_9:
    *(_BYTE *)(a3 + 16) = 1;
  }
  return 0LL;
}
