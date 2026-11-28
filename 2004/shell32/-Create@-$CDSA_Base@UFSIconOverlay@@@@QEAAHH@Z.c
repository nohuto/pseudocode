/*
 * XREFs of ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180033284
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180031ED8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180033180 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<FSIconOverlay>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(560, a2);
  *a1 = v3;
  return v3 != 0LL;
}
