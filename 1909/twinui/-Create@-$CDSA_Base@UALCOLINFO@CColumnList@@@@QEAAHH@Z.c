/*
 * XREFs of ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x180313B10
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1803197A0 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180418E34 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x180418FC0 (-AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180068740 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
