/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18032BEA4
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18032BBBC (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x18032BB9C (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18032C390 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  unsigned int IsWrap; // ecx
  unsigned int v7; // r15d
  const struct WRAPPED_IDLIST *i; // rsi
  __int64 v9; // rbx
  char *v10; // r8
  char *v11; // rdx

  *a3 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a1);
  if ( (IsWrap & 0x80000000) == 0 )
  {
    if ( a2 >= (unsigned int)CMergedFolder::_GetSourceCount(a1) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v7 = *((_DWORD *)a1 + 2);
      for ( i = (const struct _ITEMID_CHILD *)((char *)a1 + 16);
            ;
            i = (const struct WRAPPED_IDLIST *)((char *)i
                                              + (-(__int64)(v7 < 4) & 0xFFFFFFFFFFFFFFFEuLL)
                                              + *((unsigned __int16 *)i + 2)
                                              + 6) )
      {
        v9 = *((unsigned __int16 *)i + 2);
        v10 = (char *)a1 + (unsigned int)ILGetSizeAndDepth(a1, 0LL);
        v11 = (char *)i + (-(__int64)(v7 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + v9 + 6;
        IsWrap = v10 < v11 ? 0x80004003 : 0;
        if ( v11 > v10 )
          break;
        if ( !a2-- )
        {
          *a3 = i;
          return IsWrap;
        }
        v7 = *((_DWORD *)a1 + 2);
      }
    }
  }
  return IsWrap;
}
