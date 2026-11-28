/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x18033047C
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x1803303D0 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1803304CC (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(const struct _ITEMID_CHILD *Buf1, const struct _ITEMID_CHILD *a2)
{
  unsigned int *v4; // rdx
  unsigned int v5; // eax
  size_t v6; // r11

  ILGetSizeAndDepth(Buf1, 0LL);
  v5 = ILGetSizeAndDepth(a2, v4);
  if ( (_DWORD)v6 == v5 )
    return memcmp_0(Buf1, a2, v6);
  else
    return (unsigned int)v6 < v5 ? 1 : -1;
}
