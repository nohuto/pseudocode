/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x18012CEAC
 * Callers:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18012CF08 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180139D74 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18013D8BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x1801FA354 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST *a1)
{
  unsigned __int64 cb; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 v3; // r9

  cb = a1->mkid.cb;
  v2 = 0LL;
  v3 = *(_WORD *)((char *)a1 + cb - 2);
  if ( v3 )
  {
    if ( (unsigned __int64)v3 + 8 < cb )
    {
      v2 = (USHORT *)((char *)&a1->mkid.cb + v3);
      if ( *v2 < 8u || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF || v3 + (unsigned int)*v2 > (unsigned int)cb )
        return 0LL;
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
