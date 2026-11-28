/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x18027D210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800174F0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18001D458 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18027CF10 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18027CF54 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int inserted; // ebx
  void *v9; // rdx
  unsigned int v10; // eax
  void *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rsi
  char *v14; // rcx
  struct IShellItem *v16; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v17; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Element *v19; // [rsp+48h] [rbp-28h]
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-18h] BYREF
  DirectUI *v22; // [rsp+60h] [rbp-10h] BYREF
  int v23; // [rsp+68h] [rbp-8h]
  char v24; // [rsp+A8h] [rbp+38h] BYREF

  v20 = 0;
  v19 = a4;
  DirectUI::Element::StartDefer(a4, &v20);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_27;
  v16 = 0LL;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v21,
               0,
               0);
  if ( inserted < 0 )
    goto LABEL_15;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, char *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &v16,
           &v24) )
    {
      break;
    }
    v17 = 0LL;
    inserted = CAppListTileFactory::_CreateElementForItem(a1, v16, 0LL, a3, &v17);
    if ( inserted < 0 )
      goto LABEL_15;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v21,
                 v21 & 0xFFFFFFF,
                 &v18);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(v17, 0);
      break;
    }
    *v18 = v17;
  }
  if ( inserted < 0 )
  {
LABEL_15:
    v10 = v21;
  }
  else
  {
    v10 = v21;
    if ( (v21 & 0xFFFFFFF) != 0 )
    {
      v11 = &v22;
      if ( (v21 & 0x10000000) != 0 )
        v11 = v22;
      inserted = (*(__int64 (__fastcall **)(DirectUI::Element *, void *, _QWORD))(*(_QWORD *)a4 + 128LL))(
                   a4,
                   v11,
                   v21 & 0xFFFFFFF);
      v10 = v21;
    }
    if ( inserted >= 0 )
      goto LABEL_22;
  }
  if ( (v10 & 0xFFFFFFF) != 0 )
  {
    v12 = 0LL;
    v13 = v10 & 0xFFFFFFF;
    do
    {
      v14 = (char *)&v22;
      if ( (v10 & 0x10000000) != 0 )
        v14 = (char *)v22;
      DirectUI::Element::Destroy(*(DirectUI::Element **)&v14[v12], 0);
      v10 = v21;
      v12 += 8LL;
      --v13;
    }
    while ( v13 );
  }
  v10 &= 0xF0000000;
  v21 = v10;
LABEL_22:
  if ( (v10 & 0x10000000) != 0 )
  {
    if ( v22 )
    {
      DirectUI::HFree(v22, v9);
      v22 = 0LL;
      v10 = v21;
    }
    v23 = 0;
  }
  v21 = v10 & 0xE0000000;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
LABEL_27:
  if ( v20 )
    DirectUI::Element::EndDefer(v19, v20);
  return (unsigned int)inserted;
}
