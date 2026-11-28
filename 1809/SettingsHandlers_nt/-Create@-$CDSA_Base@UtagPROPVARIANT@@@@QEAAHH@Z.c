/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x180213A2C
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180217C8C (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18021D860 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagPROPVARIANT>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
