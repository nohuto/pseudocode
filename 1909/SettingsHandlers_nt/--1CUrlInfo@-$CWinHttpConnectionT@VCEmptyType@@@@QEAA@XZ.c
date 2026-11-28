/*
 * XREFs of ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021F488
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021F3E0 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180220DA4 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EEB3C (--1DH_SSTRING@@QEAA@XZ.c)
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(__int64 a1)
{
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 40));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 32));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 24));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 16));
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(a1 + 8));
}
