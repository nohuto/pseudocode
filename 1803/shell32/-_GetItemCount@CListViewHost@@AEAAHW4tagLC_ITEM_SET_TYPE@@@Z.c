/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1803A33A4
 * Callers:
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x18039C7F0 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x1803A3420 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 * Callees:
 *     IListView_GetItemCount @ 0x180082B70 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x18048030C (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x180480340 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  unsigned int ItemCount; // edi

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 864));
  v4 = a2 - 1;
  if ( !v4 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 864));
  if ( v4 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 864));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      if ( (unsigned int)IListView_IsItemChecked(*(_QWORD *)(a1 + 864), ItemCount) )
        ++v2;
    }
  }
  return v2;
}
