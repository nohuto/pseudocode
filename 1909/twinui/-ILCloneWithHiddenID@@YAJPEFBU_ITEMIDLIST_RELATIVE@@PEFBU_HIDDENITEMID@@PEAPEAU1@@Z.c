/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18015B454
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180157E0C (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180167030 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18014E56C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x180160D74 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  UINT v6; // r13d
  void *v7; // rcx
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // r14
  unsigned __int16 v10; // bp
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
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      v10 = *(_WORD *)ID;
      if ( ILFindFirstHiddenID(ID) )
        v10 = *(_WORD *)((char *)ID + v10 - 2);
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove_0(v11, a2, *(unsigned __int16 *)a2);
      v8 = UShortAdd(*v11, 2u, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = UShortAdd(*(_WORD *)ID, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v14;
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
