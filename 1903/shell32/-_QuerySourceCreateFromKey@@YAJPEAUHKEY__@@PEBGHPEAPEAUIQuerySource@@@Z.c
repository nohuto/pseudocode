/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18004B634
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180018D50 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800AD960 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x18020438C (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180204B00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x180204C10 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x180204C30 (-_InitSource@CAssocKindElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x180204D20 (-_InitSource@CAssocLocationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x180204ED0 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x180204EF0 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180204F10 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _QuerySourceCreateFromKey(HKEY a1, const unsigned __int16 *a2, __int64 a3, struct IQuerySource **a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  if ( (int)result < 0 )
    return QuerySourceCreateFromKeyEx(a1, a2, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  return result;
}
