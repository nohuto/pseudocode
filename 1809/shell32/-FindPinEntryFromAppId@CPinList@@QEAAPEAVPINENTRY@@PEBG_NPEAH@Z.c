/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x18011FF40
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18011FDFC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D530 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180042B68 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180043C68 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, char a3, int *a4)
{
  const ITEMIDLIST **v4; // rdi
  int v9; // esi
  const ITEMIDLIST **ItemPtr; // r15
  BOOL v11; // ebx
  LPCWCH lpString1; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *this )
    v9 = *(_DWORD *)*this;
  else
    v9 = 0;
  while ( --v9 >= 0 )
  {
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(*this, v9);
    if ( ILGetHiddenStringAllocW(*ItemPtr, -1091633123, (void **)&lpString1) )
    {
      v11 = CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2;
      CoTaskMemFree((LPVOID)lpString1);
      if ( v11 )
      {
        if ( a4 )
          *a4 = v9;
        v4 = ItemPtr;
      }
    }
  }
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)this) && !a3 )
  {
    if ( v4 )
    {
      if ( ILFindHiddenIDOn(*v4, -1091633108) )
      {
        v4 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v4;
}
