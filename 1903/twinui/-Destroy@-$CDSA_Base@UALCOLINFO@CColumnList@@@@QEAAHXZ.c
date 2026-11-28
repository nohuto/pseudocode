/*
 * XREFs of ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BEBB4
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802BE9D8 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180413C44 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180414240 (-Release@CColumnList@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18041C3D0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18041C4B4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002FEE0 (DSA_Destroy.c)
 */

int __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Destroy(CDSA_Base<_AdapterInfo> *this)
{
  int result; // eax
  _DSA *m_hdsa; // rcx

  result = 1;
  m_hdsa = this->m_hdsa;
  if ( m_hdsa )
  {
    result = DSA_Destroy(m_hdsa);
    this->m_hdsa = 0LL;
  }
  return result;
}
