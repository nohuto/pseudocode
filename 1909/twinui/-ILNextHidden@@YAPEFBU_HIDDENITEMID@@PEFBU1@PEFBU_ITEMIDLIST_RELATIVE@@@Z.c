/*
 * XREFs of ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18014E634
 * Callers:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014E5C8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180157E0C (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILNextHidden(
        const struct _HIDDENITEMID *a1,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = (unsigned __int16 *)((char *)a1 + 8);
  if ( (const struct _HIDDENITEMID *)((char *)a1 + 8) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *(unsigned __int16 *)a1);
    if ( v4 <= (unsigned __int16 *)a2 )
    {
      v2 = v4;
      if ( v4 == (unsigned __int16 *)a2
        || v4 + 4 > (unsigned __int16 *)a2
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (char *)v4 + *v4 > (char *)a2
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
