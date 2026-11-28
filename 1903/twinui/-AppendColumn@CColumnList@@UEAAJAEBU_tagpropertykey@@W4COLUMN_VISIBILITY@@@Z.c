/*
 * XREFs of ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x180413DD0
 * Callers:
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180413E90 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x180314A70 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x180413E58 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 */

__int64 __fastcall CColumnList::AppendColumn(CColumnList *this, const _tagpropertykey *key, int *cv)
{
  CDSA<CColumnList::ALCOLINFO> *p_dsaColInfo; // rdi
  COLUMN_VISIBILITY v4; // ebp
  unsigned int v6; // ebx
  _GUID fmtid; // xmm0
  CColumnList::ALCOLINFO col; // [rsp+20h] [rbp-38h] BYREF

  p_dsaColInfo = &this->_dsaColInfo;
  v4 = (int)cv;
  v6 = -2147024882;
  if ( this->_dsaColInfo.m_hdsa || CDSA_Base<CColumnList::ALCOLINFO>::Create(p_dsaColInfo, 8) )
  {
    fmtid = key->fmtid;
    col.key.pid = key->pid;
    col.key.fmtid = fmtid;
    col.cv = v4;
    return (unsigned int)CDSA_Base<CColumnList::ALCOLINFO>::AppendItem(p_dsaColInfo, &col, cv);
  }
  return v6;
}
