/*
 * XREFs of ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18032C368
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180326940 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18032A664 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_IsSimple(CMergedFolder *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_WORD *)a2 >= 0x10u && *((_DWORD *)a2 + 1) == 1298625857 && *((_DWORD *)a2 + 2) >= 3u )
    return *((_WORD *)a2 + 1) & 1;
  return result;
}
