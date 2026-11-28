/*
 * XREFs of ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802A2294
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802A20B8 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1803EF8B4 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x1803EFEC0 (-Release@CColumnList@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180401640 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x180401724 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18007D0A0 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
