/*
 * XREFs of _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1803F7308
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_40b2cb290b920715f6b3da735499e150___ @ 0x1803F71CC (CCollapsibleDeviceList--_ForEachTile__lambda_40b2cb290b920715f6b3da735499e150___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802FBABC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x1803F82B8 (-_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1803F8328 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

char __fastcall lambda_40b2cb290b920715f6b3da735499e150_::operator()(__int64 a1, struct DirectUI::Element *a2)
{
  int inserted; // eax
  int v5; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  struct DirectUI::Element **v10; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(a2, &v7) >= 0
    && (unsigned int)CProjectDeviceList::_FindDisplayItemByID(*(_QWORD *)a1, v7) == -1 )
  {
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 **(_QWORD **)(a1 + 8),
                 ***(_DWORD ***)(a1 + 8) & 0xFFFFFFF,
                 &v10);
    if ( inserted >= 0 )
      *v10 = a2;
    **(_DWORD **)(a1 + 16) = inserted;
  }
  v5 = **(_DWORD **)(a1 + 16) >> 31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return v5;
}
