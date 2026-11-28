/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1800EB5C8
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800EB498 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFAF0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009F7B4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1803DFC64 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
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
    if ( (unsigned int)ILGetHiddenStringAllocW(*ItemPtr, 3203334173LL, &lpString1) )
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
