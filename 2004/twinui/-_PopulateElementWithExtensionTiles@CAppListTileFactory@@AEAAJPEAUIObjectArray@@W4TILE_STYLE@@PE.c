/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027CAF0
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027C4E0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027C5D0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180017240 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18001D4B4 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x18027C01C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18027C3B0 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18027C3F4 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18027C9A0 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x18027D1A0 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  __int64 v5; // rdi
  int inserted; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  unsigned int v11; // esi
  void *v12; // rdx
  DirectUI::Element *v13; // rdi
  bool v14; // dl
  int v15; // eax
  DirectUI **v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rsi
  DirectUI **v19; // rcx
  __int64 *v21; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *v22; // [rsp+38h] [rbp-48h] BYREF
  CAppListTileElement *v23; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::Element **v24; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *v25; // [rsp+50h] [rbp-30h]
  unsigned int v26; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+60h] [rbp-20h] BYREF
  DirectUI *v28[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+D8h] [rbp+58h] BYREF

  v26 = 0;
  v5 = a1;
  v25 = a4;
  DirectUI::Element::StartDefer(a4, &v26);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_36;
  v9 = (DirectUI::ItemList *)element_cast<DirectUI::ItemList>((__int64)a4);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  inserted = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v30);
  if ( inserted < 0 )
    goto LABEL_36;
  v11 = 0;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v27,
               v30,
               0);
  if ( inserted < 0 )
    goto LABEL_26;
  while ( v11 < v30 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 v11,
                 &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                 &v21);
    if ( inserted < 0 )
      goto LABEL_18;
    inserted = CAppListTileFactory::_CreateElementForAppListItem(v5, v21, a3, &v22);
    if ( inserted < 0 )
      goto LABEL_18;
    v13 = v22;
    if ( v10 )
    {
      inserted = ElementCast<CAppListTileElement>((__int64)v22, &v23);
      if ( inserted < 0 )
        goto LABEL_16;
      CAppListTileElement::SetPinned(v23, v14);
    }
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v27,
                 v27 & 0xFFFFFFF,
                 &v24);
    if ( inserted < 0 )
    {
LABEL_16:
      DirectUI::Element::Destroy(v13, 0);
      goto LABEL_17;
    }
    *v24 = v13;
LABEL_17:
    v5 = a1;
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ++v11;
    if ( inserted < 0 )
      break;
  }
  if ( inserted < 0 )
  {
LABEL_26:
    v15 = v27;
    goto LABEL_27;
  }
  v15 = v27;
  if ( (v27 & 0xFFFFFFF) != 0 )
  {
    v16 = v28;
    if ( (v27 & 0x10000000) != 0 )
      v16 = (DirectUI **)v28[0];
    inserted = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI **, _QWORD))(*(_QWORD *)a4 + 128LL))(
                 a4,
                 v16,
                 v27 & 0xFFFFFFF);
    v15 = v27;
  }
  if ( inserted < 0 )
  {
LABEL_27:
    if ( (v15 & 0xFFFFFFF) != 0 )
    {
      v17 = 0LL;
      v18 = v15 & 0xFFFFFFF;
      do
      {
        v19 = v28;
        if ( (v15 & 0x10000000) != 0 )
          v19 = (DirectUI **)v28[0];
        DirectUI::Element::Destroy(v19[v17], 0);
        v15 = v27;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v15 &= 0xF0000000;
    v27 = v15;
  }
  if ( (v15 & 0x10000000) != 0 && v28[0] )
    DirectUI::HFree(v28[0], v12);
LABEL_36:
  if ( v26 )
    DirectUI::Element::EndDefer(v25, v26);
  return (unsigned int)inserted;
}
