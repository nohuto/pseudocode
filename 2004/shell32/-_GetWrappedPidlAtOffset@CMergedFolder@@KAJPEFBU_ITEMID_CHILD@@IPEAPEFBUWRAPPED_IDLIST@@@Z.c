/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x180364DAC
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x180364AC0 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x180364AA0 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18036529C (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  const struct _ITEMID_CHILD *v6; // rcx
  unsigned int IsWrap; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int64 i; // rsi
  __int64 v11; // rbx
  char *v12; // rdx
  unsigned __int64 v13; // rcx

  *a3 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a1);
  if ( (IsWrap & 0x80000000) == 0 )
  {
    if ( a2 >= (unsigned int)CMergedFolder::_GetSourceCount(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v9 = *(_DWORD *)(v8 + 8);
      for ( i = v8 + 16; ; i += (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + *(unsigned __int16 *)(i + 4) )
      {
        v11 = *(unsigned __int16 *)(i + 4);
        v12 = (char *)a1 + (unsigned int)ILGetSizeAndDepth(a1, 0LL);
        v13 = v11 + i + (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        IsWrap = (unsigned __int64)v12 < v13 ? 0x80004003 : 0;
        if ( v13 > (unsigned __int64)v12 )
          break;
        if ( !a2-- )
        {
          *a3 = (const struct WRAPPED_IDLIST *)i;
          return IsWrap;
        }
        v9 = *((_DWORD *)a1 + 2);
      }
    }
  }
  return IsWrap;
}
