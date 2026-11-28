/*
 * XREFs of ?StrCmpLogicalRestricted@@YAHPEBG0@Z @ 0x1801F0B54
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x180219DF0 (-OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z.c)
 *     s_ComparePropInfo @ 0x180417080 (s_ComparePropInfo.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x180438398 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 * Callees:
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 */

int __fastcall StrCmpLogicalRestricted(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
    return StrCmpIW(psz1, psz2);
  else
    return StrCmpLogicalW(psz1, psz2);
}
