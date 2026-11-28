/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005F8DC
 * Callers:
 *     GetPinSourceForPinnedItem @ 0x18005F7C4 (GetPinSourceForPinnedItem.c)
 *     _GetAppIDFromIDList @ 0x18009CB74 (_GetAppIDFromIDList.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800AF350 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1801167AC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1801168F0 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18044FD10 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005AFE8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, int a2, void **a3)
{
  int v4; // ebx
  const struct _HIDDENITEMID *v5; // rax
  const void *v6; // rsi
  SIZE_T v7; // rbp
  void *v8; // rcx

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn(a1, a2);
  if ( v5 )
  {
    if ( *((_WORD *)v5 + 4) == 2 )
    {
      v6 = (char *)v5 + 10;
      v7 = 2 * ualstrlenW((char *)v5 + 10) + 2;
      v4 = CTCoAllocPolicy::Alloc(v8, 1, v7, a3);
      if ( v4 >= 0 )
        memcpy_0(*a3, v6, v7);
    }
  }
  return v4 >= 0;
}
