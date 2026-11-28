/*
 * XREFs of ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18029F5B8
 * Callers:
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802A1A98 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x1802A1DEC (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180295988 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

__int64 __fastcall CHashTable<void,unsigned short>::AddPtr(CByteHashTable *a1, const unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+28h] [rbp-30h]
  size_t v5; // [rsp+38h] [rbp-20h]
  unsigned __int8 Src[24]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Src = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  LODWORD(v5) = 0;
  return CByteHashTable::_AddUpdateItem(a1, 1, a2, 2 * (int)v2 + 2, Src, v4, 0LL, v5);
}
