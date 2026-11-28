/*
 * XREFs of ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x18031C5A8
 * Callers:
 *     ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x18031BCD0 (-EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z @ 0x18031BE50 (-GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z @ 0x18031BEB0 (-GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18031BF10 (-GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031BF60 (-GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18031BFD0 (-GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18031C1D0 (-MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18031C5FC (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::_GetFolder2(CMyDocsFolder *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 6) )
    return 0LL;
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(
             (char *)this + 8,
             *((_QWORD *)this + 4),
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (char *)this + 48);
  return result;
}
