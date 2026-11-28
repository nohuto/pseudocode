/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18015BD1C
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x18015871C (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180168328 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18014D798 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801618A4 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const _ITEMIDLIST_RELATIVE *pidl,
        const _HIDDENITEMID *pidhid,
        _ITEMIDLIST_RELATIVE **ppidl)
{
  UINT v6; // r13d
  void *v7; // rcx
  int v8; // ebx
  _ITEMIDLIST_RELATIVE *ID; // r14
  unsigned __int16 v10; // bp
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // dx
  unsigned __int16 cb; // [rsp+50h] [rbp+8h] BYREF

  *ppidl = 0LL;
  if ( pidl && pidl->mkid.cb && (unsigned int)pidhid->id >> 16 == 0xBEEF )
  {
    v6 = ILGetSize(pidl);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + pidhid->cb + 2, (void **)ppidl);
    if ( v8 >= 0 )
    {
      memcpy_0(*ppidl, pidl, v6);
      ID = (_ITEMIDLIST_RELATIVE *)ILFindLastID(*ppidl);
      v10 = ID->mkid.cb;
      if ( ILFindFirstHiddenID(ID) )
        v10 = *(_WORD *)((char *)ID + v10 - 2);
      v11 = (unsigned __int16 *)((char *)*ppidl + v6 - 2);
      memmove_0(v11, pidhid, pidhid->cb);
      v8 = UShortAdd(*v11, 2u, &cb);
      if ( v8 < 0 || (v12 = cb, *v11 = cb, v8 = UShortAdd(ID->mkid.cb, v12, &cb), v8 < 0) )
      {
        CoTaskMemFree(*ppidl);
        *ppidl = 0LL;
      }
      else
      {
        ID->mkid.cb = cb;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = v10;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
