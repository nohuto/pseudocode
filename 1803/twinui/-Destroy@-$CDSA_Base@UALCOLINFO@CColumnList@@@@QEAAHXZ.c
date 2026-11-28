/*
 * XREFs of ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x180232CDC
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180232968 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180232AC0 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1803ACCA0 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x1803AD230 (-Release@CColumnList@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803B74D8 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803B7590 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1803BBD50 (DSA_Destroy.c)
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
