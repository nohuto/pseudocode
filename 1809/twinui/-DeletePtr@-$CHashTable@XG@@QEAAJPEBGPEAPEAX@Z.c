/*
 * XREFs of ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x1802F4CE4
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x1802F9FD0 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x180309378 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x180309704 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1802FF050 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 */

__int64 __fastcall CHashTable<void,unsigned short>::DeletePtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  __int64 v4; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] );
  return CByteHashTable::_RemoveItem(a1, a2, 2 * (int)v4 + 2, a4, v6);
}
