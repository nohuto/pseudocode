/*
 * XREFs of PathFindShareName @ 0x1801C8078
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180320CC0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180323594 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1801C7DA4 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 */

PCWSTR __fastcall PathFindShareName(const unsigned __int16 *a1)
{
  PCWSTR result; // rax
  PWSTR v2; // rax

  result = SkipServerSlashes(a1);
  if ( *result )
  {
    v2 = StrChrW(result + 1, 0x5Cu);
    if ( v2 )
      return v2 + 1;
    else
      return &pszStart;
  }
  return result;
}
