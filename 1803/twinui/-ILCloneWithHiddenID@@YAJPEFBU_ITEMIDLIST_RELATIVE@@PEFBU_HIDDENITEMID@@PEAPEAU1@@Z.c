/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1800E4B2C
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1800E16B8 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1800F2A14 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x1800D59F0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1800EAE18 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  UINT v6; // r13d
  void *v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // r14
  USHORT cb; // bp
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // dx
  unsigned __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && Src->mkid.cb && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSize(Src);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *(unsigned __int16 *)a2 + 2, (void **)a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      cb = ID->mkid.cb;
      if ( ILFindFirstHiddenID(ID) )
        cb = *(_WORD *)((char *)ID + cb - 2);
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *(unsigned __int16 *)a2);
      v8 = UShortAdd(*v11, 2u, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = UShortAdd(ID->mkid.cb, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v14;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
