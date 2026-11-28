/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180451370
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180042B68 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     GetPinSourceForPinnedItem @ 0x180043BC4 (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x180198F74 (ILExpungeRemovedHiddenIDs.c)
 *     SetPinSourceForPinnedItem @ 0x18044F518 (SetPinSourceForPinnedItem.c)
 *     _CacheAppIDInIDList @ 0x18044FEF0 (_CacheAppIDInIDList.c)
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // rbx
  const struct _HIDDENITEMID *v6; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = a3;
  v9 = a3;
  if ( a2 )
  {
    v6 = ILFindHiddenIDOn((const ITEMIDLIST *)a3, -1091633123);
    if ( v6 )
    {
      *((_DWORD *)v6 + 1) = -1091633152;
      ILExpungeRemovedHiddenIDs((const ITEMIDLIST *)v4);
    }
    if ( (int)GetPinSourceForPinnedItem((__int64)v4, &v8) < 0 )
    {
      SetPinSourceForPinnedItem((ITEMIDLIST *)v4, &v9, 0);
      v4 = v9;
    }
  }
  return CacheAppIDInIDList(v4, a4);
}
