/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x180080438
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18008020C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x18039CC50 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemStateToItemFlags(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  __int64 result; // rax
  int v5; // edx

  v2 = (2 * (a2 & 1)) | 1;
  if ( (a2 & 2) == 0 )
    v2 = 2 * (a2 & 1);
  v3 = *(_DWORD *)(a1 + 984);
  result = v2;
  if ( (v3 & 0xC040000) != 0 )
  {
    v5 = a2 >> 12;
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
        return result;
      if ( (v3 & 0x4000000) != 0 )
        return v2 | 0x10;
    }
    return v2 | 8;
  }
  return result;
}
