/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C7084
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6FA0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800C7060 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x1800A0BAC (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x1800C70DC (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x1804F5BC4 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int ItemCount; // edi

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 864));
  v6 = a2 - 1;
  if ( !v6 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 864));
  if ( v6 == 1 )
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
